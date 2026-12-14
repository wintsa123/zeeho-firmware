// 功能：实现 xmlNsListDumpOutput：输出日志或调试信息；调用 FUN_000a2ac8，包含循环遍历。
// 名称：xmlNsListDumpOutput
// 地址：0xa2f00
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNsListDumpOutput(undefined4 param_1,int *param_2)

{
  for (; param_2 != (int *)0x0; param_2 = (int *)*param_2) {
    FUN_000a2ac8(param_1,param_2,0);
  }
  return;
}
