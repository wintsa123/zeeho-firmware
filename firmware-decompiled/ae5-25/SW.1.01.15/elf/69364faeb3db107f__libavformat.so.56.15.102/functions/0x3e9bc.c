// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x16a8 处的操作。
// 名称：FUN_0003e9bc
// 地址：0x3e9bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e9bc(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  FUN_0002d5a8(iVar1 + 4);
  FUN_0002d5a8(iVar1 + 8);
  *(undefined8 *)(iVar1 + 0x16a8) = 0;
  *(undefined4 *)(iVar1 + 0x16bc) = 4;
  return 0;
}
