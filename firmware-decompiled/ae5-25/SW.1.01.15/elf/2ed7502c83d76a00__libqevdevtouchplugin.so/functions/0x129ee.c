// 功能：功能未能确认；可见对 QHashData::allocateNode 的调用。
// 名称：FUN_000129ee
// 地址：0x129ee
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

int * FUN_000129ee(int *param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)QHashData::allocateNode(*param_1);
  *piVar1 = *param_5;
  piVar1[1] = param_2;
  piVar1[2] = *param_3;
  iVar2 = param_4[1];
  iVar3 = param_4[2];
  iVar4 = param_4[3];
  piVar1[3] = *param_4;
  piVar1[4] = iVar2;
  piVar1[5] = iVar3;
  piVar1[6] = iVar4;
  iVar2 = param_4[5];
  iVar3 = param_4[6];
  piVar1[7] = param_4[4];
  piVar1[8] = iVar2;
  piVar1[9] = iVar3;
  iVar2 = *param_1;
  *param_5 = (int)piVar1;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  return piVar1;
}
