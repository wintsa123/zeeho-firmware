// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0xa31c 处的操作。
// 名称：intf_chip_configure
// 地址：0xb3e20
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void intf_chip_configure(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  *(undefined4 *)(iVar1 + 0xa31c) = 1;
  *(undefined1 *)(iVar1 + 0xa320) = 0xff;
  *(undefined1 *)(iVar1 + 0xa321) = 3;
  return;
}
