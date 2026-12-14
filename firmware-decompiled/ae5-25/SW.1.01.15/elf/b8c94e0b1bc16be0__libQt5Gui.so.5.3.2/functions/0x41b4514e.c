// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QTextList::remove、QTextBlock::blockFormat、QTextFormat::intProperty、FUN_41b2c71e、QVariant::QVariant，返回处理结果。
// 名称：remove
// 地址：0x41b4514e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextList::remove(QTextBlock const&) */

void __thiscall QTextList::remove(QTextList *this,QTextBlock *param_1)

{
  int iVar1;
  int iVar2;
  QTextFormat aQStack_38 [8];
  QTextFormat aQStack_30 [8];
  QVariant aQStack_28 [20];

  QTextBlock::blockFormat();
  iVar1 = QTextFormat::intProperty(aQStack_38,0x1040);
  FUN_41b2c71e(aQStack_30,this);
  iVar2 = QTextFormat::intProperty(aQStack_30,0x3001);
  ::QVariant::QVariant(aQStack_28,iVar2 + iVar1);
  QTextFormat::setProperty((int)aQStack_38,(QVariant *)0x1040);
  ::QVariant::~QVariant(aQStack_28);
  QTextFormat::~QTextFormat(aQStack_30);
  QTextFormat::setObjectIndex((int)aQStack_38);
  FUN_41b2f8a8(*(undefined4 *)param_1,param_1,param_1,aQStack_38,1);
  QTextFormat::~QTextFormat(aQStack_38);
  return;
}
