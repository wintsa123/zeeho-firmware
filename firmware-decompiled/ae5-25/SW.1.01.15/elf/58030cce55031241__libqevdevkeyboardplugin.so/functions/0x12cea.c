// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// 名称：FUN_00012cea
// 地址：0x12cea
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

int * FUN_00012cea(int *param_1,int *param_2,int *param_3)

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
  FUN_00012c40();
  piVar2 = (int *)FUN_00012c90(param_1,param_2,&local_24);
  piVar3 = (int *)*piVar2;
  if (piVar3 == (int *)*param_1) {
    if (piVar3[6] <= piVar3[3]) {
      QHashData::rehash((int)piVar3);
      piVar2 = (int *)FUN_00012c90(param_1,param_2,&local_24);
    }
    piVar1 = local_24;
    piVar3 = (int *)QHashData::allocateNode(*param_1);
    *piVar3 = *piVar2;
    piVar3[1] = (int)piVar1;
    piVar3[2] = *param_2;
    FUN_00012938();
    iVar4 = *param_1;
    piVar3[3] = *param_3;
    iVar5 = *(int *)(iVar4 + 0xc);
    *piVar2 = (int)piVar3;
    *(int *)(iVar4 + 0xc) = iVar5 + 1;
  }
  else {
    piVar3[3] = *param_3;
  }
  return piVar3;
}
