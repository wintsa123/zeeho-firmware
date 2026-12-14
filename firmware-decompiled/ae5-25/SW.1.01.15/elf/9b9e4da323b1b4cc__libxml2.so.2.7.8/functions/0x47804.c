// 功能：实现 xmlListCopy：复制、移动或整理数据；调用 xmlListInsert、xmlListDelete，操作全局量 LAB_0004782c，根据条件分支处理，包含循环遍历。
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
