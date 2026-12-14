// 功能：向 QDebug 输出流写入整数并补分隔空格。
// 名称：operator<<
// 地址：0x1681c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(int) */

undefined4 __thiscall QDebug::operator<<(QDebug *this,int param_1)

{
  undefined4 uVar1;

  QTextStream::operator<<(*(QTextStream **)this,param_1);
  uVar1 = maybeSpace(this);
  return uVar1;
}
