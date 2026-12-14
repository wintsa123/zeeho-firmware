// 功能：实现 operator>>：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE、readBytes。
// 名称：operator>>
// 地址：0x4154f93a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(char*&) */

void __thiscall QDataStream::operator>>(QDataStream *this,char **param_1)

{
  uint local_c [2];

  local_c[0] = 0;
  readBytes(this,param_1,local_c);
  return;
}
