// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFormatCollection::createObjectIndex、FUN_41b310d6、FUN_41b304be、QMapDataBase::createNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2e33e
// 地址：0x41b2e33e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2e33e(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x34))();
  if (iVar1 != 0) {
    if (param_3 == -1) {
      param_3 = QTextFormatCollection::createObjectIndex((QTextFormat *)(param_1 + 0x7c));
    }
    iVar6 = *(int *)(iVar1 + 4);
    *(int *)(iVar6 + 0x44) = param_3;
    FUN_41b310d6(param_1 + 0xa8);
    iVar2 = FUN_41b304be(*(undefined4 *)(param_1 + 0xa8),(int *)(iVar6 + 0x44));
    if (iVar2 == 0) {
      FUN_41b310d6(param_1 + 0xa8);
      iVar3 = *(int *)(param_1 + 0xa8);
      iVar5 = *(int *)(iVar3 + 0xc);
      iVar7 = iVar3 + 8;
      while (iVar4 = iVar5, iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) < *(int *)(iVar6 + 0x44)) {
          iVar5 = *(int *)(iVar4 + 8);
        }
        else {
          iVar5 = *(int *)(iVar4 + 4);
          iVar2 = iVar4;
        }
        iVar7 = iVar4;
      }
      if ((iVar2 == 0) || (*(int *)(iVar6 + 0x44) < *(int *)(iVar2 + 0xc))) {
        iVar2 = QMapDataBase::createNode(iVar3,0x14,(QMapNodeBase *)0x4,SUB41(iVar7,0));
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar6 + 0x44);
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
    }
    *(int *)(iVar2 + 0x10) = iVar1;
  }
  return iVar1;
}
