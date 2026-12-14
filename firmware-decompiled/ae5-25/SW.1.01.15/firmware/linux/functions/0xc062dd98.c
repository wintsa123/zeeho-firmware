// 功能：向设备多播列表添加地址的内部实现：带 exclusive 参数调用 __hw_addr_add_ex，成功后发送设备地址变化通知。
// 名称：__dev_mc_add
// 地址：0xc062dd98
// 组件：Linux
// 反编译器：Ghidra 12.2

int __dev_mc_add(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_20 = param_3;
  iVar1 = __hw_addr_add_ex(param_1 + 0x194,param_2,*(undefined1 *)(param_1 + 0x17f),5);
  if (iVar1 == 0) {
    __dev_set_rx_mode(param_1);
  }
  __local_bh_enable_ip(0xc062ddca,0x200);
  return iVar1;
}
