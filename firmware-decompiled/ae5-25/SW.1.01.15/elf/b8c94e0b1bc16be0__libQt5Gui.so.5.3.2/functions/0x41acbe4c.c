// 功能：通过过程链接表转发对 QDataStream::writeRawData 的调用。
// 名称：writeRawData
// 地址：0x41acbe4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDataStream::writeRawData(char *param_1,int param_2)

{
  writeRawData(param_1,param_2);
  return;
}
