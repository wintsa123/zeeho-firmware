// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextTableCell::firstPosition、QTextTableCell::lastPosition、FUN_41b3ce30、QTextCursor::setPosition、QTextCursor::clearSelection，操作全局量 LAB_41b3b310，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b3b278
// 地址：0x41b3b278
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3b278(int param_1,QTextTableCell *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_1 + 0x1c;
  iVar3 = 0;
  do {
    if (*(int *)(*(int *)(param_1 + 0x1c) + 4) <= iVar3) {
      return;
    }
    iVar2 = *param_5;
    if (iVar2 != -1) {
      if (iVar2 <= param_3) {
        if (param_3 < iVar2 + param_5[2]) {
          if (param_5[1] <= param_4) {
            if (param_4 < param_5[1] + param_5[3]) {
              iVar2 = QTextTableCell::firstPosition(param_2);
              iVar1 = QTextTableCell::lastPosition();
              if (iVar2 == iVar1) {
                iVar1 = iVar2 + 1;
              }
              FUN_41b3ce30(iVar4);
              QTextCursor::setPosition
                        ((QTextCursor *)
                         (*(int *)(param_1 + 0x1c) +
                         iVar3 * 0xc + *(int *)(*(int *)(param_1 + 0x1c) + 0xc)),iVar2,0);
              FUN_41b3ce30(iVar4);
              QTextCursor::setPosition
                        ((QTextCursor *)
                         (*(int *)(param_1 + 0x1c) +
                         iVar3 * 0xc + *(int *)(*(int *)(param_1 + 0x1c) + 0xc)),iVar1,1);
              goto LAB_41b3b310;
            }
          }
        }
      }
      FUN_41b3ce30(iVar4);
      QTextCursor::clearSelection
                ((QTextCursor *)
                 (*(int *)(param_1 + 0x1c) + iVar3 * 0xc + *(int *)(*(int *)(param_1 + 0x1c) + 0xc))
                );
    }
LAB_41b3b310:
    param_5 = param_5 + 4;
    FUN_41b3ce30(iVar4);
    iVar2 = iVar3 * 0xc;
    iVar3 = iVar3 + 1;
    QTextFormat::clearProperty
              (*(int *)(param_1 + 0x1c) + iVar2 + *(int *)(*(int *)(param_1 + 0x1c) + 0xc) + 4);
  } while( true );
}
