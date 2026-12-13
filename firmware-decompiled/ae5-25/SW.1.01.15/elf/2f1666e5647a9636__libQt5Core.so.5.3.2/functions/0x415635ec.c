// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::isFile 的调用。
// 名称：FUN_415635ec
// 地址：0x415635ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415635ec(QString *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  if ((param_2 & 1) == 0) {
    QFileInfo::QFileInfo((QFileInfo *)&uStack_14,param_1);
    uVar1 = QFileInfo::isFile((QFileInfo *)&uStack_14);
    QFileInfo::~QFileInfo((QFileInfo *)&uStack_14);
  }
  else {
    QDir::QDir((QDir *)&uStack_14,param_1);
    uVar1 = QDir::exists((QDir *)&uStack_14);
    QDir::~QDir((QDir *)&uStack_14);
  }
  return uVar1;
}
