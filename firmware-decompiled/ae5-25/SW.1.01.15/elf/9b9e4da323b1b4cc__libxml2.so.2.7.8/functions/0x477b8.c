// 功能：功能未能确认；可见函数指针操作。
// 名称：xmlListWalk
// 地址：0x477b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlListWalk(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  if ((param_1 != (int *)0x0) && (param_2 != (code *)0x0)) {
    piVar2 = *(int **)*param_1;
    while ((piVar2 != (int *)*param_1 && (iVar1 = (*param_2)(piVar2[2],param_3), iVar1 != 0))) {
      piVar2 = (int *)*piVar2;
    }
  }
  return;
}
