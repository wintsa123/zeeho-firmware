// 功能：功能未能确认；可见对 QFile、permissions 的调用。
// 名称：permissions
// 地址：0x41555614
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::permissions(QString const&) */

undefined4 QFile::permissions(QString *param_1)

{
  undefined4 uVar1;
  QString *apQStack_18 [3];

  apQStack_18[0] = param_1;
  QFile((QFile *)apQStack_18,param_1);
  uVar1 = permissions();
  ~QFile((QFile *)apQStack_18);
  return uVar1;
}
