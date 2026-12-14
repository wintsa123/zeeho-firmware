// 功能：实现 xmlXPathEvalExpr：处理相关业务逻辑；调用 FUN_0007362c，根据条件分支处理。
// 名称：xmlXPathEvalExpr
// 地址：0x737e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathEvalExpr(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0007362c();
  return;
}
