// 功能：功能未能确认；函数体调用了 FUN_00071358。
// 名称：xmlXPathCompiledEval
// 地址：0x737c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCompiledEval(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  local_c[0] = 0;
  FUN_00071358(param_1,param_2,local_c);
  return local_c[0];
}
