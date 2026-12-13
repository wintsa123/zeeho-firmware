// 功能：功能未能确认；检查条件 param_1 == 0x32。
// 名称：FUN_00049230
// 地址：0x49230
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00049230(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0x32) {
    return 0x28;
  }
  piVar1 = (int *)&UNK_0005ca98;
  do {
    piVar3 = piVar1;
    piVar1 = piVar3 + 2;
    iVar2 = *piVar1;
  } while (iVar2 != 0 && iVar2 != param_1);
  return piVar3[3];
}
