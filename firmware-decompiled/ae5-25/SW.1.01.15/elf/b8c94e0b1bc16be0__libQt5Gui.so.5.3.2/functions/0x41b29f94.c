// 功能：QTextDocument：绘制 Contents。
// 名称：drawContents
// 地址：0x41b29f94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::drawContents(QPainter*, QRectF const&) */

void __thiscall QTextDocument::drawContents(QTextDocument *this,QPainter *param_1,QRectF *param_2)

{
  QArrayData *pQVar1;
  int *piVar2;
  int iVar3;
  QTextCursor *this_00;
  QTextCursor *pQVar4;
  undefined4 local_38;
  QPalette aQStack_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  QArrayData *local_1c;

  QPainter::save(param_1);
  local_38 = 0xffffffff;
  QPalette::QPalette(aQStack_34);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = (QArrayData *)&QArrayData::shared_null;
  if (0.0 < *(float *)(param_2 + 8)) {
    if (0.0 < *(float *)(param_2 + 0xc)) {
      QPainter::setClipRect(param_1,param_2,1);
      local_2c = *(undefined4 *)param_2;
      local_28 = *(undefined4 *)(param_2 + 4);
      local_24 = *(undefined4 *)(param_2 + 8);
      local_20 = *(undefined4 *)(param_2 + 0xc);
    }
  }
  piVar2 = (int *)documentLayout(this);
  (**(code **)(*piVar2 + 0x30))(piVar2,param_1,&local_38);
  QPainter::restore(param_1);
  iVar3 = FUN_41ad6ab4(local_1c);
  pQVar1 = local_1c;
  if (iVar3 == 0) {
    pQVar4 = (QTextCursor *)(local_1c + *(int *)(local_1c + 4) * 0xc + *(int *)(local_1c + 0xc));
    for (this_00 = (QTextCursor *)(local_1c + *(int *)(local_1c + 0xc)); this_00 != pQVar4;
        this_00 = this_00 + 0xc) {
      QTextFormat::~QTextFormat((QTextFormat *)(this_00 + 4));
      QTextCursor::~QTextCursor(this_00);
    }
    QArrayData::deallocate(pQVar1,0xc,4);
  }
  QPalette::~QPalette(aQStack_34);
  return;
}
