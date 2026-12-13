// 功能：通过过程链接表转发对 QString::number 的调用。
// 名称：number
// 地址：0x41e922b0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::number(ulonglong param_1,int param_2)

{
  number(param_1,param_2);
  return;
}
