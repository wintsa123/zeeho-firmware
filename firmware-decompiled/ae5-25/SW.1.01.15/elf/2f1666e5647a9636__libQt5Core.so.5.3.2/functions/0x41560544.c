// 功能：构造 QTemporaryFile 对象。
// 名称：QTemporaryFile
// 地址：0x41560544
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryFile::QTemporaryFile(QObject*) */

QTemporaryFile * __thiscall QTemporaryFile::QTemporaryFile(QTemporaryFile *this,QObject *param_1)

{
  QFilePrivate *pQVar1;
  QObject *pQVar2;
  int iVar3;
  QObject *local_1c [2];

  local_1c[0] = param_1;
  pQVar1 = operator_new(0xc0);
  FUN_41560274();
  QFile::QFile((QFile *)this,pQVar1,param_1);
  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_417888b4;
  FUN_41560432(local_1c);
  pQVar2 = *(QObject **)(iVar3 + 0xbc);
  *(QObject **)(iVar3 + 0xbc) = local_1c[0];
  local_1c[0] = pQVar2;
  FUN_414d7bdc(local_1c);
  return this;
}
