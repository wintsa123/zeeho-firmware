// 功能：实现 xmlCreateDocParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlStrlen、xmlCreateMemoryParserCtxt，根据条件分支处理。
// 名称：xmlCreateDocParserCtxt
// 地址：0x3f57e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCreateDocParserCtxt(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = xmlStrlen();
  xmlCreateMemoryParserCtxt(param_1,uVar1);
  return;
}
