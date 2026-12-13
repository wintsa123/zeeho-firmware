// 功能：QProcess：设置 StandardErrorFile。
// 名称：setStandardErrorFile
// 地址：0x4155af42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setStandardErrorFile(QString const&, QFlags<QIODevice::OpenModeFlag>) */

void __thiscall QProcess::setStandardErrorFile(QProcess *this,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_4155ca44(iVar1 + 0x108);
  *(byte *)(iVar1 + 0x134) = *(byte *)(iVar1 + 0x134) & 0xf7 | (param_3 == 4) << 3;
  return;
}
