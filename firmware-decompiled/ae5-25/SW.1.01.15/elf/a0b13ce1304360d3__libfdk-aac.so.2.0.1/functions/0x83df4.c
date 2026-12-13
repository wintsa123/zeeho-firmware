// 功能：功能未能确认；函数体调用了 FUN_00082df4、FUN_00081b74。
// 名称：FUN_00083df4
// 地址：0x83df4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00083df4(int param_1,int param_2)

{
  int iVar1;

  if ((((param_1 == 0 || 8 < param_2) || (*(int *)(param_1 + 0xe6c) == 0)) ||
      (*(int *)(param_1 + 0xe70) == 0)) || (iVar1 = FUN_00082df4(), iVar1 == 0)) {
    return;
  }
  FUN_00081b74();
  return;
}
