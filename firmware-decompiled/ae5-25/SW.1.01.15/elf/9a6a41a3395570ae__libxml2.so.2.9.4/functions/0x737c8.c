// 功能：实现 xmlXPathCompiledEval：处理相关业务逻辑；调用 FUN_00071358，返回处理结果。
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
