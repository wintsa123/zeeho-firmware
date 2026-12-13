// 功能：功能未能确认；可见对 mod_delayed_work_on、__local_bh_enable_ip 的调用。
// 名称：wb_start_background_writeback
// 地址：0xc04abbf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wb_start_background_writeback
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;

  iVar1 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) = iVar1;
  uStack_8 = param_4;
  if (*(int *)(param_1 + 4) << 0x1f < 0) {
    mod_delayed_work_on(1,_DAT_c0842468,param_1 + 0x8c,0);
    __local_bh_enable_ip(0xc04aacee,0x200);
    return;
  }
  __local_bh_enable_ip(0xc04aacee,0x200,iVar1,param_4);
  return;
}
