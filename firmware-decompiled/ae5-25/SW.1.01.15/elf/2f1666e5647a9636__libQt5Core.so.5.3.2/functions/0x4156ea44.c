// 功能：实现 event：处理相关业务逻辑；调用 QSettings::event、FUN_4156b006、QObject::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x4156ea44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::event(QEvent*) */

undefined4 __thiscall QSettings::event(QSettings *this,QEvent *param_1)

{
  undefined4 uVar1;

  if (*(short *)(param_1 + 8) == 0x4d) {
    FUN_4156b006(*(undefined4 *)(this + 4));
    return 1;
  }
  uVar1 = QObject::event((QObject *)this,param_1);
  return uVar1;
}
