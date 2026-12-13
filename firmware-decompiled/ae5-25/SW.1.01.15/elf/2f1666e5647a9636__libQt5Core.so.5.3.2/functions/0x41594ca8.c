// 功能：构造 QFactoryLoader 对象。
// 名称：QFactoryLoader
// 地址：0x41594ca8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFactoryLoader::QFactoryLoader(char const*, QString const&, Qt::CaseSensitivity) */

QFactoryLoader * __thiscall
QFactoryLoader::QFactoryLoader
          (QFactoryLoader *this,char *param_1,QString *param_2,undefined4 param_4)

{
  QObjectPrivate *this_00;
  QThread *pQVar1;
  undefined4 uVar2;
  QListData *this_01;
  undefined4 *puVar3;
  int iVar4;
  char *pcStack_24;

  pcStack_24 = param_1;
  this_00 = operator_new(0x5c);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41783024;
  QMutex::QMutex((QMutex *)(this_00 + 0x40),0);
  *(undefined1 **)(this_00 + 0x44) = QArrayData::shared_null;
  *(undefined1 **)(this_00 + 0x48) = QListData::shared_null;
  *(undefined1 **)(this_00 + 0x58) = QListData::shared_null;
  *(undefined1 **)(this_00 + 0x4c) = QMapDataBase::shared_null;
  *(undefined1 **)(this_00 + 0x50) = QArrayData::shared_null;
  QObject::QObject((QObject *)this,this_00,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41788fe4;
  pQVar1 = (QThread *)QCoreApplicationPrivate::mainThread();
  QObject::moveToThread((QObject *)this,pQVar1);
  iVar4 = *(int *)(this + 4);
  QByteArray::operator=((QByteArray *)(iVar4 + 0x44),param_1);
  *(undefined4 *)(iVar4 + 0x54) = param_4;
  QString::operator=((QString *)(iVar4 + 0x50),param_2);
  uVar2 = FUN_41593c46();
  FUN_414de02c(&pcStack_24,uVar2);
  update(this);
  this_01 = (QListData *)FUN_41593b74();
  if (**(uint **)this_01 < 2) {
    puVar3 = (undefined4 *)QListData::append(this_01);
    *puVar3 = this;
  }
  else {
    puVar3 = (undefined4 *)FUN_41594f96(this_01,0x7fffffff,1);
    *puVar3 = this;
  }
  FUN_41593b60(&pcStack_24);
  return this;
}
