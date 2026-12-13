// 功能：功能未能确认；函数体调用了 FUN_00052468、FUN_000524f4。
// 名称：FUN_00048f70
// 地址：0x48f70
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00048f70(int param_1)

{
  int iVar1;

  iVar1 = FUN_00052468();
  if (iVar1 == 0) {
    FUN_000524f4(*(undefined4 *)(param_1 + 4),param_1 + 0x318);
  }
  return iVar1;
}
