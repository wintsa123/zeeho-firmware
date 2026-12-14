// 功能：实现 xmlXPathCompiledEval：处理相关业务逻辑；调用 FUN_00063448，返回处理结果。
// 名称：xmlXPathCompiledEval
// 地址：0x6365c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCompiledEval(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = 0;
  uStack_8 = param_3;
  FUN_00063448(param_1,param_2,&local_c,0,param_1);
  return local_c;
}
