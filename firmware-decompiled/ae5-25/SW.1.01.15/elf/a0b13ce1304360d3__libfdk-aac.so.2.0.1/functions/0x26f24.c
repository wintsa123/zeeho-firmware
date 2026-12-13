// 功能：功能未能确认；检查条件 param_3 < 1。
// 名称：FUN_00026f24
// 地址：0x26f24
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00026f24(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (param_3 < 1) {
    return;
  }
  piVar1 = (int *)(param_1 + -4);
  piVar2 = param_2;
  do {
    piVar3 = piVar2 + 1;
    *piVar2 = piVar1[1] + (int)((ulonglong)((longlong)*piVar1 * 0x570a) >> 0x10) * -2;
    piVar1 = piVar1 + 1;
    piVar2 = piVar3;
  } while (piVar3 != param_2 + param_3);
  return;
}
