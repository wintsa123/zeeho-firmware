// 功能：功能未能确认；块设备的申请路径（blk_finish_request），调用 blk_queue_end_tag、software_udf、laptop_io_completion。
// 名称：blk_finish_request
// 地址：0xc051baa8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blk_finish_request(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  code *pcVar2;

  if ((param_1[10] & 0x20000) == 0) {
    puVar1 = (undefined4 *)*param_1;
  }
  else {
    blk_queue_end_tag(param_1[6],param_1);
    puVar1 = (undefined4 *)*param_1;
  }
  if (param_1 != puVar1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc051bb12);
    (*pcVar2)();
  }
  if ((_DAT_c0842384 != 0) && (param_1[9] == 1)) {
    laptop_io_completion(param_1[6] + 200);
  }
  blk_delete_timer(param_1);
  if ((param_1[10] & 0x10000) != 0) {
    param_1[10] = param_1[10] & 0xfffeffff;
    pcVar2 = *(code **)(param_1[6] + 0x58);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1[6],param_1);
    }
  }
  blk_account_io_done(param_1);
  if ((code *)param_1[0x37] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc051bb02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[0x37])(param_1,param_2);
    return;
  }
  if (param_1[0x39] != 0) {
    __blk_put_request(*(undefined4 *)(param_1[0x39] + 0x18));
  }
  __blk_put_request(param_1[6],param_1);
  return;
}
