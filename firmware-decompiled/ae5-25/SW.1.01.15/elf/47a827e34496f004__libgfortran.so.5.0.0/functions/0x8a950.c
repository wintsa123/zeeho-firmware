// 功能：功能未能确认；检查条件 *param_1 != 0xd。
// 名称：FUN_0008a950
// 地址：0x8a950
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008a950(int *param_1)

{
  int *piVar1;

  param_1[7] = 0;
  param_1[8] = 0;
  if (*param_1 != 0xd) {
    return;
  }
  for (piVar1 = (int *)param_1[4]; (piVar1 != (int *)0x0 && (*piVar1 != 0xe));
      piVar1 = (int *)piVar1[2]) {
    FUN_0008a950(piVar1);
  }
  return;
}
