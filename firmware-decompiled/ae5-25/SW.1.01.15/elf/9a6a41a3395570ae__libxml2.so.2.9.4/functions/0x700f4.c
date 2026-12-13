// 功能：功能未能确认；函数体调用了 FUN_0006f1ac。
// 名称：FUN_000700f4
// 地址：0x700f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000700f4(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = FUN_0006f1ac();
    return uVar1;
  }
  return 0;
}
