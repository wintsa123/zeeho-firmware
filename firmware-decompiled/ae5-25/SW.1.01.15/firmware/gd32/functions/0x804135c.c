// 功能：功能未能确认；函数体调用了 FUN_08022820、FUN_080227b8。
// 名称：FUN_0804135c
// 地址：0x804135c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804135c(int param_1)

{
  int iVar1;

  iVar1 = FUN_08022820();
  if (iVar1 != param_1) {
    FUN_080227b8(param_1);
    FUN_0802af30(0x2b);
  }
  return;
}
