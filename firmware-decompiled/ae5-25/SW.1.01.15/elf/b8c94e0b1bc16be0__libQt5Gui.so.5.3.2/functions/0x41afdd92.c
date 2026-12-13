// 功能：构造 QMovie 对象。
// 名称：QMovie
// 地址：0x41afdd92
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::QMovie(QObject*) */

QMovie * __thiscall QMovie::QMovie(QMovie *this,QObject *param_1)

{
  QObjectPrivate *pQVar1;
  QImageReader *this_00;
  int iVar2;
  Connection aCStack_1c [8];

  pQVar1 = operator_new(0xb8);
  FUN_41afdcb8(pQVar1,this);
  QObject::QObject((QObject *)this,pQVar1,param_1);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41bf1930;
  this_00 = operator_new(4);
  QImageReader::QImageReader(this_00);
  *(QImageReader **)(iVar2 + 0x40) = this_00;
  QObject::connect(aCStack_1c,iVar2 + 0xa0,"2timeout()",this,"1_q_loadNextFrame()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  return this;
}
