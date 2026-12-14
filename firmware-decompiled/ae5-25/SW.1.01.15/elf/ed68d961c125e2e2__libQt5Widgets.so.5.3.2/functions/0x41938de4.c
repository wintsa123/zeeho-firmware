// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4193bd78、QMapNodeBase::previousNode、FUN_4193bf2c、FUN_4193c370、FUN_4193c228，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41938de4
// 地址：0x41938de4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41938de4(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_34 [4];
  undefined4 *local_30;
  int local_2c [2];

  local_30 = &QHashData::shared_null;
  local_2c[0] = -param_4;
  iVar2 = *(int *)(param_2 + 4) + 8;
  iVar1 = *(int *)(*(int *)(param_2 + 4) + 0xc);
  if ((iVar1 == 0) || (iVar1 = FUN_4193bd78(iVar1,local_2c), iVar1 == 0)) {
    iVar1 = iVar2;
  }
  if (iVar1 == iVar2) {
    iVar1 = QMapNodeBase::previousNode();
  }
  while( true ) {
    if (-(param_4 + param_6) != *(int *)(iVar1 + 0xc) && param_4 + param_6 <= -*(int *)(iVar1 + 0xc)
       ) break;
    local_2c[0] = -param_3;
    iVar3 = *(int *)(iVar1 + 0x10) + 8;
    iVar2 = *(int *)(*(int *)(iVar1 + 0x10) + 0xc);
    if ((iVar2 == 0) || (iVar2 = FUN_4193bf2c(iVar2,local_2c), iVar2 == 0)) {
      iVar2 = iVar3;
    }
    if (iVar2 == iVar3) {
      iVar2 = QMapNodeBase::previousNode();
    }
    while (-(param_3 + param_5) == *(int *)(iVar2 + 0xc) ||
           -*(int *)(iVar2 + 0xc) < param_3 + param_5) {
      local_2c[0] = *(int *)(iVar2 + 0x10);
      if ((param_4 <= *(int *)(local_2c[0] + 8)) && (param_3 <= *(int *)(local_2c[0] + 0xc))) {
        FUN_4193c370(&local_30,local_2c,auStack_34);
      }
      iVar3 = *(int *)(iVar1 + 0x10);
      if (*(int *)(iVar3 + 0xc) == 0) {
        iVar3 = iVar3 + 8;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x14);
      }
      if (iVar3 == iVar2) break;
      iVar2 = QMapNodeBase::previousNode();
    }
    iVar2 = *(int *)(param_2 + 4);
    if (*(int *)(iVar2 + 0xc) == 0) {
      iVar2 = iVar2 + 8;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x14);
    }
    if (iVar2 == iVar1) break;
    iVar1 = QMapNodeBase::previousNode();
  }
  FUN_4193c228(param_1,&local_30);
  FUN_4193bce4(&local_30);
  return param_1;
}
