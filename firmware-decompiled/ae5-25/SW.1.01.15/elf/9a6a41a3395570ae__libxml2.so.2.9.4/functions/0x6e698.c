// 功能：实现 xmlXPathValueFlipSign：转换、编码或序列化数据；调用 FUN_0006d7c8，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathValueFlipSign
// 地址：0x6e698
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathValueFlipSign(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return;
  }
  FUN_0006d7c8();
  return;
}
