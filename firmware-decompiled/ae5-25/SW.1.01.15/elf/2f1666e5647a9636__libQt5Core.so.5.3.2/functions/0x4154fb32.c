// 功能：实现 operator<<：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE、strlen、writeRawData，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x4154fb32
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(char const*) */

QDataStream * __thiscall QDataStream::operator<<(QDataStream *this,char *param_1)

{
  size_t sVar1;

  if (param_1 == (char *)0x0) {
    operator<<(this,0);
  }
  else {
    sVar1 = strlen(param_1);
    operator<<(this,sVar1 + 1);
    writeRawData(this,param_1,sVar1 + 1);
  }
  return this;
}
