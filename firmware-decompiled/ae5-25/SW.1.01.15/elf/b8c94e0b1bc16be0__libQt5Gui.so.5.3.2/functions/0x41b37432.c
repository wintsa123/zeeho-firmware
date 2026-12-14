// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b367b0、FUN_41b35b10、FUN_41b35b82、QTextTable::cellAt、QTextTableCell::firstPosition，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b37432
// 地址：0x41b37432
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b37432(undefined4 param_1,int param_2,int *param_3,undefined4 *param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_54 [2];
  int local_4c;
  int local_48;
  int local_44;
  int iStack_40;
  undefined1 auStack_3c [24];

  iVar1 = FUN_41b367b0(param_2);
  iVar2 = *(int *)(iVar1 + 0x74);
  iVar4 = *(int *)(iVar2 + 0xc);
  uVar3 = FUN_41b35b10();
  uVar3 = FUN_41b35b82(iVar2 + iVar4,uVar3,param_3 + 1);
  FUN_41b35b10(*(undefined4 *)(iVar1 + 0x74),uVar3);
  iVar2 = *(int *)(iVar1 + 0x70);
  iVar4 = *(int *)(iVar2 + 0xc);
  uVar3 = FUN_41b35b10();
  FUN_41b35b82(iVar2 + iVar4,uVar3,param_3);
  FUN_41b35b10(*(undefined4 *)(iVar1 + 0x70));
  QTextTable::cellAt((int)local_54,param_2);
  iVar2 = 0;
  if (local_54[0] != 0) {
    uVar3 = QTextTableCell::firstPosition((QTextTableCell *)local_54);
    *param_4 = uVar3;
    QTextTableCell::begin();
    FUN_41b3c4fe(&local_4c,iVar1,(QTextTableCell *)local_54);
    local_44 = *param_3 - local_4c;
    iStack_40 = param_3[1] - local_48;
    iVar2 = FUN_41b37342(param_1,auStack_3c,2,&local_44,param_4,param_5,param_6);
    if (iVar2 != 3) {
      if (iVar2 == 1) {
        uVar3 = QTextTableCell::lastPosition();
        *param_4 = uVar3;
      }
      iVar2 = 2;
    }
  }
  return iVar2;
}
