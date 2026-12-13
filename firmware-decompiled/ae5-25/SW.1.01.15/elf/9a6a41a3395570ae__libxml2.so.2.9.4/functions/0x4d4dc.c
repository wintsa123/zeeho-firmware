// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：xmlBufferGrow
// 地址：0x4d4dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlBufferGrow(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  if (param_1[3] == 2) {
    return 0;
  }
  uVar1 = param_1[2];
  if (param_1[1] + param_2 < uVar1) {
    return 0;
  }
  if (param_2 < uVar1) {
    iVar4 = uVar1 << 1;
  }
  else {
    iVar4 = param_1[1] + param_2 + 100;
  }
  if ((param_1[3] == 3) && (iVar2 = param_1[4], iVar2 != 0)) {
    iVar5 = *param_1;
    iVar3 = (*xmlRealloc)(iVar2,(iVar5 - iVar2) + iVar4);
    if (iVar3 == 0) {
LAB_0004d548:
      __xmlSimpleError(2,2,0,0,"growing buffer");
      return -1;
    }
    param_1[4] = iVar3;
    *param_1 = (iVar5 - iVar2) + iVar3;
  }
  else {
    iVar2 = (*xmlRealloc)(*param_1,iVar4);
    if (iVar2 == 0) goto LAB_0004d548;
    *param_1 = iVar2;
  }
  param_1[2] = iVar4;
  return iVar4 - param_1[1];
}
