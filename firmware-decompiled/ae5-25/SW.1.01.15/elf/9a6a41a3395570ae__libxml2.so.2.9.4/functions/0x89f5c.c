// 功能：实现 xmlExpDump：输出日志或调试信息；调用 FUN_000841dc，根据条件分支处理。
// 名称：xmlExpDump
// 地址：0x89f5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlExpDump(int param_1,int param_2)

{
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  FUN_000841dc();
  return;
}
