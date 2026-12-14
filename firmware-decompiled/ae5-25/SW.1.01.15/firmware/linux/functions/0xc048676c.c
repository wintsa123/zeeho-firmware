// 功能：从 swap 读入页：frontswap_load 命中则从前端存储获取数据，否则构造 BIO（bio_alloc、bi_end_io=end_swap_bio_read、bvec 指向页）并 submit_bio 或同步读；处理 I/O 错误并返回结果。
// 名称：swap_readpage
// 地址：0xc048676c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 swap_readpage(uint *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char in_OV;
  byte in_Q;
  undefined8 uVar6;

  puVar1 = (uint *)page_swap_info();
  if ((*puVar1 & 0x80) != 0) {
                    /* WARNING: Could not recover jumptable at 0xc0486798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)(*(int *)(puVar1[0x21] + 0x8c) + 0x2c) + 4))(puVar1[0x21],param_1);
    return uVar2;
  }
  uVar5 = puVar1[0x20];
  uVar6 = __page_file_index(param_1);
  iVar3 = bdev_read_page(uVar5,(int)((ulonglong)uVar6 >> 0x20),(uint)uVar6 << 3,(uint)uVar6 >> 0x1d,
                         param_1);
  if (iVar3 == 0) {
    uVar5 = param_1[5];
    iVar3 = uVar5 << 0x1f;
    if (iVar3 < 0) {
      puVar1 = (uint *)(uVar5 - 1);
    }
    else {
      puVar1 = param_1;
    }
    disableIRQinterrupts();
    uVar4 = *puVar1;
    *puVar1 = uVar4 | 1;
    uVar2 = 0;
    if (-1 < (int)(uVar4 << 0x1f)) {
      swap_slot_free_notify
                (param_1,(uint)(byte)((iVar3 < 0) << 4 | (iVar3 == 0) << 3 | ((uVar5 & 2) != 0) << 2
                                      | in_OV << 1 | in_Q) << 0x1b);
      unlock_page(param_1);
    }
  }
  else {
    iVar3 = get_swap_bio(0x24000c0,param_1,0xc0486245);
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x1fffffff;
      submit_bio();
      return 0;
    }
    uVar2 = 0xfffffff4;
    unlock_page(param_1);
  }
  return uVar2;
}
