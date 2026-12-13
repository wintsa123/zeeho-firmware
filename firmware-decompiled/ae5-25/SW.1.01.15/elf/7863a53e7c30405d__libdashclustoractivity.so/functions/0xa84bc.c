// 功能：通过过程链接表转发对 QString::toUInt 的调用。
// 名称：toUInt
// 地址：0xa84bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::toUInt(bool *param_1,int param_2)

{
  toUInt(param_1,param_2);
  return;
}
