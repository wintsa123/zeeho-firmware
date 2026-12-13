// 功能：功能未能确认；可见对 QFile、remove 的调用。
// 名称：remove
// 地址：0x41554b14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::remove(QString const&) */

undefined4 QFile::remove(QString *param_1)

{
  undefined4 uVar1;
  QString *apQStack_18 [3];

  apQStack_18[0] = param_1;
  QFile((QFile *)apQStack_18,param_1);
  uVar1 = remove((QFile *)apQStack_18);
  ~QFile((QFile *)apQStack_18);
  return uVar1;
}
