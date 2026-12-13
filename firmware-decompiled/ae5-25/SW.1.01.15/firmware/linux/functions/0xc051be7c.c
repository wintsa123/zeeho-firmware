// 功能：功能未能确认；块设备的插入路径（blk_insert_cloned_request），调用 blk_recalc_rq_segments、blk_account_io_start、blk_mq_insert_request。
// 名称：blk_insert_cloned_request
// 地址：0xc051be7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_insert_cloned_request(int param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;

  if (((uint)param_2[0xb] >> 0x1d) - 2 < 2) {
    uVar2 = *(uint *)(param_1 + 0x324);
    if (0x7ffffe < uVar2) {
      uVar2 = 0x7fffff;
    }
  }
  else if ((uint)param_2[0xb] >> 0x1d == 4) {
    uVar2 = *(uint *)(param_1 + 0x32c);
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x308);
  }
  if (uVar2 < (uint)param_2[0xd] >> 9) {
    printk(&DAT_c0760580,"blk_cloned_rq_check_limits");
    return 0xfffffffb;
  }
  blk_recalc_rq_segments(param_2);
  if (*(ushort *)(param_1 + 0x338) < *(ushort *)(param_2 + 0x24)) {
    printk(&DAT_c076059c,"blk_cloned_rq_check_limits");
    return 0xfffffffb;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    if (*(int *)(param_1 + 0x204) << 0x12 < 0) {
      blk_account_io_start(param_2,1);
    }
    blk_mq_insert_request(param_2,0,1);
    return 0;
  }
  disableIRQinterrupts();
  if ((int)(*(uint *)(param_1 + 0x204) << 0x1a) < 0) {
    return 0xffffffed;
  }
  if (param_2 != (int *)*param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051bf4a);
    (*pcVar1)();
  }
  if ((*(uint *)(param_1 + 0x204) & 0x3f) >> 5 == 0 && (param_2[10] & 0x300U) == 0) {
    blk_account_io_start(param_2,1);
    __elv_add_request(param_1,param_2,2);
  }
  else {
    blk_account_io_start(param_2,1);
    __elv_add_request(param_1,param_2,5);
    __blk_run_queue(param_1);
  }
  return 0;
}
