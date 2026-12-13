// 功能：构造 QMovie 对象。
// 名称：QMovie
// 地址：0x41afde98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::QMovie(QString const&, QByteArray const&, QObject*) */

QMovie * __thiscall
QMovie::QMovie(QMovie *this,QString *param_1,QByteArray *param_2,QObject *param_3)

{
  QObjectPrivate *pQVar1;
  QImageReader *this_00;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_28;
  QDir aQStack_24 [8];

  pQVar1 = operator_new(0xb8);
  FUN_41afdcb8(pQVar1,this);
  QObject::QObject((QObject *)this,pQVar1,param_3);
  iVar5 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41bf1930;
  QDir::QDir(aQStack_24,param_1);
  QDir::absolutePath();
  uVar4 = *(undefined4 *)(iVar5 + 0x9c);
  *(undefined4 *)(iVar5 + 0x9c) = local_28;
  local_28 = uVar4;
  FUN_41ad6ade(&local_28);
  QDir::~QDir(aQStack_24);
  this_00 = operator_new(4);
  QImageReader::QImageReader(this_00,param_1,param_2);
  *(QImageReader **)(iVar5 + 0x40) = this_00;
  iVar2 = QImageReader::device(this_00);
  if (iVar2 != 0) {
    piVar3 = (int *)QImageReader::device(*(QImageReader **)(iVar5 + 0x40));
    uVar6 = (**(code **)(*piVar3 + 0x3c))();
    *(undefined8 *)(iVar5 + 0x88) = uVar6;
  }
  QObject::connect(aQStack_24,iVar5 + 0xa0,"2timeout()",this,"1_q_loadNextFrame()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_24);
  return this;
}
