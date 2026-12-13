// 功能：功能未能确认；函数体调用了 FUN_0003d25c、FUN_0002cf84。
// 名称：FUN_0003d31c
// 地址：0x3d31c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003d31c(int param_1)

{
  int iVar1;
  int in_stack_00000000;

  iVar1 = FUN_0003d25c();
  if (in_stack_00000000 == iVar1) {
    return;
  }
  FUN_0002cf84(*(undefined4 *)(param_1 + 8),0x55,iVar1,in_stack_00000000);
  return;
}
