// 功能：向 QDebug 输出流写入指针值并补分隔空格。
// 名称：operator<<
// 地址：0x16842
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(void const*) */

undefined4 __thiscall QDebug::operator<<(QDebug *this,void *param_1)

{
  undefined4 uVar1;

  QTextStream::operator<<(*(QTextStream **)this,param_1);
  uVar1 = maybeSpace(this);
  return uVar1;
}
