// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41aefe48、FUN_41b0c380、FUN_41b0bb80、QMapDataBase::createNode、FUN_41b0bd28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0b3b6
// 地址：0x41b0b3b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0b3b6(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_41aefe48(param_3);
  FUN_41b0c380(param_1 + 8);
  iVar4 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  iVar3 = *(int *)(param_1 + 8) + 8;
  while (iVar2 = iVar1, iVar2 != 0) {
    iVar1 = FUN_41b0bb80(iVar2 + 0xc,param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar2 + 4);
      iVar4 = iVar2;
    }
    else {
      iVar1 = *(int *)(iVar2 + 8);
    }
    iVar3 = iVar2;
  }
  if ((iVar4 == 0) || (iVar1 = FUN_41b0bb80(param_2,iVar4 + 0xc), iVar1 != 0)) {
    iVar1 = QMapDataBase::createNode(*(int *)(param_1 + 8),0x38,(QMapNodeBase *)0x4,SUB41(iVar3,0));
    FUN_41b0bd28(iVar1 + 0xc,param_2);
    *(undefined4 *)(iVar1 + 0x34) = param_3;
  }
  else {
    *(undefined4 *)(iVar4 + 0x34) = param_3;
  }
  FUN_41b09c86(param_1,0x1a4);
  return;
}
