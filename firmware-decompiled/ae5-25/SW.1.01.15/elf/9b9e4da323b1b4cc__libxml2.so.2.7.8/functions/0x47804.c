// 功能：功能未能确认；可见对 xmlListInsert、xmlListDelete 的调用。
// 名称：xmlListCopy
// 地址：0x47804
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlListCopy(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if ((param_2 == (int *)0x0) || (param_1 == 0)) {
LAB_0004782c:
    uVar1 = 1;
  }
  else {
    for (piVar3 = *(int **)*param_2; piVar3 != (int *)*param_2; piVar3 = (int *)*piVar3) {
      iVar2 = xmlListInsert(param_1,piVar3[2]);
      if (iVar2 != 0) {
        xmlListDelete(param_1);
        goto LAB_0004782c;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
