// 功能：功能未能确认；函数体调用了 FUN_080232d0、FUN_08023264。
// 名称：FUN_080413b0
// 地址：0x80413b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080413b0(int param_1)

{
  int iVar1;

  iVar1 = FUN_080232d0();
  if (iVar1 != param_1) {
    FUN_08023264(param_1);
    FUN_0802af30(0x3b);
  }
  return;
}
