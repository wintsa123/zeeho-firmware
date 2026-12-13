// 功能：构造 QDirIterator 对象。
// 名称：QDirIterator
// 地址：0x41553f44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirIterator::QDirIterator(QString const&, QStringList const&, QFlags<QDir::Filter>,
   QFlags<QDirIterator::IteratorFlag>) */

QDirIterator * __thiscall
QDirIterator::QDirIterator
          (QDirIterator *this,undefined4 param_2_00,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  void *pvVar1;
  undefined1 auStack_28 [16];

  FUN_41573570(auStack_28);
  pvVar1 = operator_new(0x38);
  FUN_41553c08(pvVar1,auStack_28,param_2,param_4,param_5,1);
  *(void **)this = pvVar1;
  FUN_4154ead6(auStack_28);
  return this;
}
