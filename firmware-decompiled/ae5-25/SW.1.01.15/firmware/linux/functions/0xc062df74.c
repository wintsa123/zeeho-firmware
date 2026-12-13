// 功能：功能未能确认；可见对 __hw_addr_del_ex、__dev_set_rx_mode 的调用。
// 名称：dev_uc_del
// 地址：0xc062df74
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_uc_del(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  uStack_14 = 0;
  uStack_18 = 0;
  iVar1 = __hw_addr_del_ex(param_1 + 0x188,param_2,*(undefined1 *)(param_1 + 0x17f),4);
  if (iVar1 == 0) {
    __dev_set_rx_mode(param_1);
  }
  __local_bh_enable_ip(0xc062dfa4,0x200);
  return iVar1;
}
