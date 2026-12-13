// 功能：QDataStream：写入 Bytes。
// 名称：writeBytes
// 地址：0x4154fb5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::writeBytes(char const*, unsigned int) */

QDataStream * __thiscall QDataStream::writeBytes(QDataStream *this,char *param_1,uint param_2)

{
  if (((*(int *)(this + 4) != 0) && (*(int *)(this + 0x14) == 0)) &&
     (operator<<(this,param_2), param_2 != 0)) {
    writeRawData(this,param_1,param_2);
  }
  return this;
}
