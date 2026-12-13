// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// 名称：FUN_0002236c
// 地址：0x2236c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002236c(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *local_24;
  int *piStack_20;

  local_24 = param_2;
  piStack_20 = param_3;
  FUN_00022284();
  QHashData::willGrow((QHashData *)*param_1);
  piVar2 = (int *)FUN_0002220a(param_1,param_2,&local_24);
  piVar1 = local_24;
  piVar3 = (int *)QHashData::allocateNode(*param_1);
  *piVar3 = *piVar2;
  piVar3[1] = (int)piVar1;
  piVar3[2] = *param_2;
  FUN_00021d28();
  iVar4 = *param_1;
  piVar3[3] = *param_3;
  iVar5 = *(int *)(iVar4 + 0xc);
  *piVar2 = (int)piVar3;
  *(int *)(iVar4 + 0xc) = iVar5 + 1;
  return piVar3;
}
