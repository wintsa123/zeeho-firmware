// 功能：功能未能确认；可见函数指针操作。
// 名称：xmlListWalk
// 地址：0x5029c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlListWalk(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  if (param_2 == (code *)0x0 || param_1 == (int *)0x0) {
    return;
  }
  piVar2 = *(int **)*param_1;
  if ((int *)*param_1 != piVar2) {
    do {
      iVar1 = (*param_2)(piVar2[2],param_3);
      if (iVar1 == 0) {
        return;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*param_1);
  }
  return;
}
