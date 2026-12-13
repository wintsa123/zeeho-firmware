// 功能：QImageWriter：设置 Quality。
// 名称：setQuality
// 地址：0x41af9eb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::setQuality(int) */

void __thiscall QImageWriter::setQuality(QImageWriter *this,int param_1)

{
  *(int *)(*(int *)this + 0x10) = param_1;
  return;
}
