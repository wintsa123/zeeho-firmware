// 功能：通过过程链接表转发对 std::atan2 的调用。
// 名称：atan2<int,int>
// 地址：0x2e070
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::atan2<int,int>(int param_1,int param_2)

{
  atan2<int,int>(param_1,param_2);
  return;
}
