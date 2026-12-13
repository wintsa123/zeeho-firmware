// 功能：功能未能确认；可见对 xmlXPathCmpNodes 的调用。
// 名称：FUN_00073f30
// 地址：0x73f30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00073f30(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (((*param_1 == 6) && (iVar2 = param_1[9], iVar2 != 0)) && (iVar1 = param_1[7], iVar1 != 0)) {
    if (iVar2 == iVar1) {
      iVar4 = param_1[8];
      iVar3 = param_1[10];
      if (iVar4 <= iVar3) {
        return;
      }
    }
    else {
      iVar2 = xmlXPathCmpNodes();
      if (iVar2 != -1) {
        return;
      }
      iVar1 = param_1[7];
      iVar4 = param_1[8];
      iVar2 = param_1[9];
      iVar3 = param_1[10];
    }
    param_1[7] = iVar2;
    param_1[8] = iVar3;
    param_1[9] = iVar1;
    param_1[10] = iVar4;
  }
  return;
}
