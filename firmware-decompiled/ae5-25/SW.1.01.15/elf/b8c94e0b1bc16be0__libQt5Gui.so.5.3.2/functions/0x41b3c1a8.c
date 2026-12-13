// 功能：QTextDocumentLayout：处理定时器事件。
// 名称：timerEvent
// 地址：0x41b3c1a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::timerEvent(QTimerEvent*) */

void QTextDocumentLayout::timerEvent(QTimerEvent *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 in_r3;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(in_r1 + 0xc) == *(int *)(iVar2 + 0x8c)) {
    if (*(int *)(iVar2 + 0x84) != -1) {
      FUN_41b3adf8(iVar2,in_r1,*(int *)(iVar2 + 0x8c),in_r3);
      return;
    }
  }
  else {
    if (*(int *)(in_r1 + 0xc) != *(int *)(iVar2 + 0x90)) {
      QObject::timerEvent(param_1);
      return;
    }
    uVar3 = dynamicDocumentSize((QTextDocumentLayout *)param_1);
    *(undefined8 *)(iVar2 + 0x5c) = uVar3;
    QAbstractTextDocumentLayout::documentSizeChanged
              ((QAbstractTextDocumentLayout *)param_1,(QSizeF *)(iVar2 + 0x5c));
    QBasicTimer::stop();
    if ((*(int *)(iVar2 + 0x84) == -1) &&
       (iVar1 = dynamicPageCount((QTextDocumentLayout *)param_1), *(int *)(iVar2 + 0x98) != iVar1))
    {
      *(int *)(iVar2 + 0x98) = iVar1;
      QAbstractTextDocumentLayout::pageCountChanged((QAbstractTextDocumentLayout *)param_1,iVar1);
      return;
    }
  }
  return;
}
