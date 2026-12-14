// 功能：实现 xmlBufContent：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：xmlBufContent
// 地址：0x82520
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufContent(undefined4 *param_1)

{
  if ((param_1 == (undefined4 *)0x0) || (param_1[8] != 0)) {
    return 0;
  }
  return *param_1;
}
