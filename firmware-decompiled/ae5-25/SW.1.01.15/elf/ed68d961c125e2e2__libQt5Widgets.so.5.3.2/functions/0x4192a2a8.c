// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4192a228、QMapDataBase::createNode、FUN_41873a42、FUN_418743b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192a2a8
// 地址：0x4192a2a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192a2a8(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;

  piVar6 = param_1;
  piVar7 = param_2;
  puVar8 = param_3;
  FUN_4192a228();
  iVar1 = *param_1;
  iVar4 = 0;
  iVar3 = iVar1 + 8;
  iVar5 = *(int *)(iVar1 + 0xc);
  while (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) < *param_2) {
      iVar2 = *(int *)(iVar5 + 8);
    }
    else {
      iVar2 = *(int *)(iVar5 + 4);
      iVar4 = iVar5;
    }
    iVar3 = iVar5;
    iVar5 = iVar2;
  }
  if ((iVar4 == 0) || (*param_2 < *(int *)(iVar4 + 0xc))) {
    iVar4 = QMapDataBase::createNode(iVar1,0x18,(QMapNodeBase *)0x4,SUB41(iVar3,0));
    *(int *)(iVar4 + 0xc) = *param_2;
    FUN_41873a42(iVar4 + 0x10,param_3);
  }
  else {
    FUN_418743b6(iVar4 + 0x10,*param_3,param_3[1],iVar3,piVar6,piVar7,puVar8);
  }
  return iVar4;
}
