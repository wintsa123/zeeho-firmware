// 功能：实现 __htmlParseContent：解析输入并执行相应处理流程；调用 FUN_0005398c，根据条件分支处理。
// 名称：__htmlParseContent
// 地址：0x5415c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void __htmlParseContent(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0005398c();
  return;
}
