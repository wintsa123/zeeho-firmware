// 功能：QFile：设置 Permissions。
// 名称：setPermissions
// 地址：0x41555644
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::setPermissions(QString const&, QFlags<QFileDevice::Permission>) */

undefined4 __thiscall QFile::setPermissions(QFile *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 uVar1;
  QFile *pQStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  pQStack_18 = this;
  uStack_14 = param_1;
  uStack_10 = param_3;
  QFile((QFile *)&pQStack_18,(QString *)this);
  uVar1 = setPermissions((QFile *)&pQStack_18,param_1);
  ~QFile((QFile *)&pQStack_18);
  return uVar1;
}
