// 功能：功能未能确认；函数体调用了 FUN_00076828。
// 名称：FUN_0005e09c
// 地址：0x5e09c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005e09c(int param_1)

{
  int iVar1;

  iVar1 = FUN_00076828(*(undefined4 *)(param_1 + 0x30));
  return *(undefined4 *)(iVar1 + 4);
}
