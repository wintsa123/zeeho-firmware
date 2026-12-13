// 功能：调用 QAbstractTextDocumentLayout::documentSizeChanged 处理状态变化。
// 名称：documentChanged
// 地址：0x41b3b048
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::documentChanged(int, int, int) */

void __thiscall
QTextDocumentLayout::documentChanged(QTextDocumentLayout *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s13;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined8 local_40;
  int local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar3 = *(int *)(this + 4);
  QAbstractTextDocumentLayout::document((QAbstractTextDocumentLayout *)this);
  QTextDocument::findBlock((int)&local_58);
  QAbstractTextDocumentLayout::document((QAbstractTextDocumentLayout *)this);
  QTextDocument::findBlock((int)&local_50);
  iVar1 = QTextBlock::isValid((QTextBlock *)&local_50);
  if (iVar1 != 0) {
    QTextBlock::next();
    local_50 = local_38;
    local_4c = iStack_34;
  }
  local_40._0_4_ = local_58;
  local_40._4_4_ = local_54;
  while ((iVar1 = QTextBlock::isValid((QTextBlock *)&local_40), iVar1 != 0 &&
         (((int)local_40 != local_50 || (local_40._4_4_ != local_4c))))) {
    QTextBlock::clearLayout((QTextBlock *)&local_40);
    QTextBlock::next();
    local_40._0_4_ = local_38;
    local_40._4_4_ = iStack_34;
  }
  iVar1 = FUN_41b3c360(*(int *)(iVar3 + 0x4c) + 0xfc);
  if (iVar1 != 0) {
    return;
  }
  iStack_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  *(undefined4 *)(iVar3 + 0x88) = 1000;
  QBasicTimer::stop();
  *(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) | 2;
  iVar1 = FUN_41b30170(*(int *)(iVar3 + 0x4c) + 0x98,0);
  if (iVar1 < 1) {
LAB_41b3b234:
    bVar4 = 1;
  }
  else {
    iVar2 = param_3;
    if (param_3 < param_2) {
      iVar2 = param_2;
    }
    iVar2 = __aeabi_idiv(iVar2 * 100);
    if (4 < iVar2) goto LAB_41b3b234;
    bVar4 = 0;
    if (*(int *)(iVar3 + 0x84) != -1) {
      bVar4 = *(byte *)(iVar3 + 0x94) & 1;
    }
  }
  *(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) & 0xfe | bVar4;
  if (param_2 == 0 && param_3 == iVar1) {
    *(undefined1 *)(iVar3 + 0xa0) = 0;
    *(undefined4 *)(iVar3 + 0x84) = 0;
    FUN_41b3cce4(iVar3 + 0xa4);
    FUN_41b3adf8(iVar3);
  }
  else {
    FUN_41b3ac08(iVar3,param_1);
    doLayout(this,param_1,param_2,param_3);
    local_38 = extraout_s0;
    iStack_34 = extraout_s1;
    local_30 = extraout_s2;
    local_2c = extraout_s3;
  }
  if ((*(int *)(iVar3 + 0x8c) == 0) && (*(int *)(iVar3 + 0x84) != -1)) {
    QBasicTimer::start(iVar3 + 0x8c,(QObject *)0xa);
  }
  *(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) & 0xfd;
  local_48 = local_58;
  local_44 = local_54;
  while( true ) {
    iVar1 = QTextBlock::isValid((QTextBlock *)&local_48);
    if ((iVar1 == 0) || ((local_48 == local_50 && (local_44 == local_4c)))) break;
    QAbstractTextDocumentLayout::updateBlock
              ((QAbstractTextDocumentLayout *)this,(QTextBlock *)&local_48);
    QTextBlock::next();
    local_48 = (int)local_40;
    local_44 = local_40._4_4_;
  }
  if ((int)((uint)*(byte *)(iVar3 + 0x94) << 0x1f) < 0) {
    local_40 = dynamicDocumentSize(this);
    iVar1 = FUN_41b35924((int)local_40,*(undefined4 *)(iVar3 + 0x5c));
    if (iVar1 != 0) {
      iVar1 = FUN_41b35924(extraout_s13,*(undefined4 *)(iVar3 + 0x60));
      if (iVar1 != 0) goto LAB_41b3b20c;
    }
    *(undefined8 *)(iVar3 + 0x5c) = local_40;
    QAbstractTextDocumentLayout::documentSizeChanged
              ((QAbstractTextDocumentLayout *)this,(QSizeF *)&local_40);
  }
LAB_41b3b20c:
  iVar1 = FUN_41b3c37a((QRectF *)&local_38);
  if (iVar1 == 0) {
    local_38 = 0;
    iStack_34 = 0;
    local_30 = 0x4f000000;
    local_2c = 0x4f000000;
  }
  QAbstractTextDocumentLayout::update((QAbstractTextDocumentLayout *)this,(QRectF *)&local_38);
  return;
}
