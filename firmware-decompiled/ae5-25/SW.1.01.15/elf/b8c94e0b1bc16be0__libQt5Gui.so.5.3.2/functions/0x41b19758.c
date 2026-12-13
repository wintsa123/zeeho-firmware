// 功能：QTextEngine：添加 ItemDecoration。
// 名称：addItemDecoration
// 地址：0x41b19758
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::addItemDecoration(QPainter*, QLineF const&, QList<QTextEngine::ItemDecoration>*) */

void __thiscall
QTextEngine::addItemDecoration(QTextEngine *this,QPainter *param_1,QLineF *param_2,QList *param_3)

{
  QPen *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  QPen aQStack_1c [8];

  if ((int)((uint)(byte)this[0x54] << 0x1a) < 0) {
    uVar3 = *(undefined4 *)(param_2 + 8);
    uVar2 = *(undefined4 *)(param_2 + 4);
    uVar4 = *(undefined4 *)param_2;
    pQVar1 = (QPen *)QPainter::pen(param_1);
    local_28 = uVar4;
    local_24 = uVar3;
    local_20 = uVar2;
    QPen::QPen(aQStack_1c,pQVar1);
    if (**(uint **)param_3 < 2) {
      uVar2 = QListData::append();
    }
    else {
      uVar2 = FUN_41b1dd5a(param_3,0x7fffffff,1);
    }
    FUN_41b18098(uVar2,&local_28);
    QPen::~QPen(aQStack_1c);
  }
  else {
    QPainter::drawLines(param_1,param_2,1);
  }
  return;
}
