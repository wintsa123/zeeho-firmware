// 功能：功能未能确认；函数体调用了 FUN_000a2ac8。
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
