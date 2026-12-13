// 功能：功能未能确认；函数体调用了 FUN_000859b8、FUN_00080c24。
// 名称：FUN_00097610
// 地址：0x97610
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097610(int param_1)

{
  int iVar1;

  iVar1 = FUN_000859b8();
  if ((iVar1 == 0) && (param_1 != 0)) {
    FUN_00080c24();
  }
  return;
}
