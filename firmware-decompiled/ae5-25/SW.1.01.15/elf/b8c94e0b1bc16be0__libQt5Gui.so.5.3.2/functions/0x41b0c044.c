// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// 名称：FUN_41b0c044
// 地址：0x41b0c044
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b0c044(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_20;
  int *local_1c;

  local_20 = param_1;
  local_1c = param_2;
  FUN_41b0bf68();
  piVar1 = (int *)FUN_41b0bf0c(param_1,param_2,&local_20);
  iVar2 = *piVar1;
  if (iVar2 == *param_1) {
    if (*(int *)(iVar2 + 0x18) <= *(int *)(iVar2 + 0xc)) {
      QHashData::rehash(iVar2);
      piVar1 = (int *)FUN_41b0bf0c(param_1,param_2,&local_20);
    }
    piVar4 = local_20;
    local_1c = &QListData::shared_null;
    piVar3 = (int *)QHashData::allocateNode(*param_1);
    *piVar3 = *piVar1;
    piVar3[1] = (int)piVar4;
    piVar4 = piVar3 + 3;
    piVar3[2] = *param_2;
    FUN_41ad6a76();
    FUN_41ada9fe(piVar4,&local_1c);
    iVar2 = *param_1;
    *piVar1 = (int)piVar3;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    FUN_41ada9e8(&local_1c);
  }
  else {
    piVar4 = (int *)(iVar2 + 0xc);
  }
  return piVar4;
}
