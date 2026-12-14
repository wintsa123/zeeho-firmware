// 功能：实现 xmlXPathCastNodeToNumber：处理相关业务逻辑；调用 FUN_00067f64，根据条件分支处理，返回处理结果。
// 名称：xmlXPathCastNodeToNumber
// 地址：0x6d064
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCastNodeToNumber(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return (int)xmlXPathNAN;
  }
  uVar1 = FUN_00067f64();
  return uVar1;
}
