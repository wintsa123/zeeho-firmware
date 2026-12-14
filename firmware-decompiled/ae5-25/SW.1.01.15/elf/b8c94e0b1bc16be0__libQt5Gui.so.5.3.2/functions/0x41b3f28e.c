// 功能：实现 movePosition：复制、移动或整理数据；调用 QTextCursor::movePosition、FUN_41b3fa9a、QTextCursorPrivate::movePosition、FUN_41b3f9e2、QTextBlock::isVisible，操作全局量 LAB_41b3f3fe，根据条件分支处理，包含循环遍历。
// 名称：movePosition
// 地址：0x41b3f28e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::movePosition(QTextCursor::MoveOperation, QTextCursor::MoveMode, int) */

undefined4 __thiscall
QTextCursor::movePosition(QTextCursor *this,uint param_2,QTextCursor *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QTextCursor *local_30;
  uint local_2c;
  QTextCursor *local_28;
  uint local_24;

  if ((*(int *)this == 0) ||
     (local_30 = this, local_2c = param_2, local_28 = param_3, local_24 = param_4, FUN_41b3fa9a(),
     *(int *)(*(int *)this + 4) == 0)) {
LAB_41b3f3fe:
    uVar2 = 0;
  }
  else {
    if ((param_2 < 0xe) && ((1 << (param_2 & 0xff) & 0x280aU) != 0)) {
      param_4 = 1;
    }
    FUN_41b3fa9a(this);
    iVar3 = *(int *)(*(int *)this + 0xc);
    for (; 0 < (int)param_4; param_4 = param_4 - 1) {
      FUN_41b3fa9a(this);
      iVar1 = QTextCursorPrivate::movePosition(*(QTextCursorPrivate **)this,param_2,param_3);
      if (iVar1 == 0) goto LAB_41b3f3fe;
    }
    FUN_41b3fa9a(this);
    if ((int)((uint)*(byte *)(*(int *)this + 0x1c) << 0x1f) < 0) {
      FUN_41b3fa9a(this);
      FUN_41b3f9e2((QTextBlock *)&local_28,*(undefined4 *)this);
      iVar1 = QTextBlock::isVisible((QTextBlock *)&local_28);
      if (iVar1 == 0) {
        FUN_41b3fa9a(this);
        FUN_41b3f9e2(&local_30,*(undefined4 *)this);
        FUN_41b3fa9a(this);
        if (iVar3 < *(int *)(*(int *)this + 0xc)) {
          while( true ) {
            QTextBlock::next();
            iVar3 = QTextBlock::isVisible((QTextBlock *)&local_28);
            if (iVar3 != 0) break;
            QTextBlock::next();
            local_30 = local_28;
            local_2c = local_24;
          }
          FUN_41b3fa9a(this);
          uVar2 = *(undefined4 *)this;
          iVar3 = QTextBlock::position((QTextBlock *)&local_30);
          iVar1 = QTextBlock::length((QTextBlock *)&local_30);
          iVar3 = iVar3 + iVar1 + -1;
        }
        else {
          while( true ) {
            QTextBlock::previous();
            iVar3 = QTextBlock::isVisible((QTextBlock *)&local_28);
            if (iVar3 != 0) break;
            QTextBlock::previous();
            local_30 = local_28;
            local_2c = local_24;
          }
          FUN_41b3fa9a(this);
          uVar2 = *(undefined4 *)this;
          iVar3 = QTextBlock::position((QTextBlock *)&local_30);
        }
        FUN_41b3f8bc(uVar2,iVar3);
        if (param_3 == (QTextCursor *)0x0) {
          FUN_41b3fa9a(this);
          iVar3 = *(int *)this;
          FUN_41b3fa9a(this);
          *(undefined4 *)(*(int *)this + 0x10) = *(undefined4 *)(iVar3 + 0xc);
        }
        do {
          FUN_41b3fa9a(this);
          iVar3 = QTextCursorPrivate::movePosition(*(QTextCursorPrivate **)this,param_2,param_3);
          if (iVar3 == 0) break;
          FUN_41b3fa9a(this);
          FUN_41b3f9e2((QTextBlock *)&local_28,*(undefined4 *)this);
          iVar3 = QTextBlock::isVisible((QTextBlock *)&local_28);
        } while (iVar3 == 0);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
