// 功能：将调用转交给 append。
// 名称：operator+=
// 地址：0x4156f076
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::TEMPNAMEPLACEHOLDERVALUE(char const*) */

void __thiscall QByteArray::operator+=(QByteArray *this,char *param_1)

{
  append(this,param_1);
  return;
}
