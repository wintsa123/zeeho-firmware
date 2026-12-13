// 功能：通过过程链接表转发对 QString::fromRawData 的调用。
// 名称：fromRawData
// 地址：0x41ac89c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::fromRawData(QChar *param_1,int param_2)

{
  fromRawData(param_1,param_2);
  return;
}
