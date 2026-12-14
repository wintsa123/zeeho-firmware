// 功能：实现 operator<<：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE、QIODevice::putChar，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x4154fa34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(bool) */

QDataStream * __thiscall QDataStream::operator<<(QDataStream *this,bool param_1)

{
  int iVar1;

  if (((*(int *)(this + 4) != 0) && (*(int *)(this + 0x14) == 0)) &&
     (iVar1 = QIODevice::putChar((char)*(int *)(this + 4)), iVar1 == 0)) {
    *(undefined4 *)(this + 0x14) = 3;
  }
  return this;
}
