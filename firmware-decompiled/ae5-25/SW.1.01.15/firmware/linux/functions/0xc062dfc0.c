// 功能：从设备多播地址列表删除指定地址，成功后触发设备地址变化通知。
// 名称：__dev_mc_del
// 地址：0xc062dfc0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __dev_mc_del(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  uStack_14 = 0;
  uStack_18 = param_3;
  iVar1 = __hw_addr_del_ex(param_1 + 0x194,param_2,*(undefined1 *)(param_1 + 0x17f),5);
  if (iVar1 == 0) {
    __dev_set_rx_mode(param_1);
  }
  __local_bh_enable_ip(0xc062dff0,0x200);
  return iVar1;
}
