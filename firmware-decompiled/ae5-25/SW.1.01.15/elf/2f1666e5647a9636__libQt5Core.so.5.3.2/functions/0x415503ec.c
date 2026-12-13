// 功能：QDir：判断是否为 RelativePath。
// 名称：isRelativePath
// 地址：0x415503ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::isRelativePath(QString const&) */

undefined4 QDir::isRelativePath(QString *param_1)

{
  undefined4 uVar1;
  QFileInfo aQStack_14 [8];

  QFileInfo::QFileInfo(aQStack_14,param_1);
  uVar1 = QFileInfo::isRelative(aQStack_14);
  QFileInfo::~QFileInfo(aQStack_14);
  return uVar1;
}
