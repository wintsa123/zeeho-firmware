// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ae3b82、QTextCursor::QTextCursor、FUN_41b467da、QTextCursor::~QTextCursor、QTextBlock::isValid，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41b464b6
// 地址：0x41b464b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b464b6(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  QTextDocument *pQVar2;
  int iVar3;
  QTextBlock *this;
  int iVar4;
  int iVar5;
  QTextBlock *pQStack_1c;
  int iStack_18;
  int iStack_14;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
switchD_41b464be_caseD_0:
      iVar4 = *(int *)(param_1 + 4);
      iStack_18 = param_1;
      iStack_14 = param_2;
      pQVar2 = (QTextDocument *)FUN_41ae3b82(iVar4 + 0x40);
      if (pQVar2 != (QTextDocument *)0x0) {
        QTextCursor::QTextCursor((QTextCursor *)&iStack_14,pQVar2);
        FUN_41b467da(iVar4,(QTextCursor *)&iStack_14,0xb);
        QTextCursor::~QTextCursor((QTextCursor *)&iStack_14);
      }
      return;
    case 1:
      this = *(QTextBlock **)(param_4 + 4);
      iVar5 = *(int *)(param_1 + 4);
      pQStack_1c = this;
      iStack_18 = param_3;
      iVar4 = FUN_41ae3b82(iVar5 + 0x40);
      if ((iVar4 != 0) && (iVar4 = QTextBlock::isValid(this), iVar4 != 0)) {
        iVar4 = QTextBlock::document(this);
        iVar3 = FUN_41ae3b82(iVar5 + 0x40);
        if (iVar4 == iVar3) {
          cVar1 = *(char *)(iVar5 + 0x54);
          QTextCursor::QTextCursor((QTextCursor *)&pQStack_1c,this);
          FUN_41b467da(iVar5,(QTextCursor *)&pQStack_1c,0xf);
          if (cVar1 != '\0') {
            *(undefined1 *)(iVar5 + 0x54) = 1;
          }
          QTextCursor::~QTextCursor((QTextCursor *)&pQStack_1c);
        }
      }
      return;
    case 2:
      if (*(char *)(*(int *)(param_1 + 4) + 0x55) == '\0') {
        FUN_41b462f6(*(int *)(param_1 + 4),**(undefined4 **)(param_4 + 4),
                     **(undefined4 **)(param_4 + 8),**(undefined4 **)(param_4 + 0xc));
        return;
      }
      return;
    case 3:
      iVar4 = *(int *)(param_1 + 4);
      if (*(char *)(iVar4 + 0x54) != '\0') {
        param_1 = *(int *)(iVar4 + 4);
        *(undefined1 *)(iVar4 + 0x54) = 0;
        goto switchD_41b464be_caseD_0;
      }
    }
  }
  return;
}
