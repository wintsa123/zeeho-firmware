// 功能：功能未能确认；可见对 Write 的调用。
// 名称：PrintSpace
// 地址：0x389818
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PrintSpace(int) */

void __thiscall Aws::External::tinyxml2::XMLPrinter::PrintSpace(XMLPrinter *this,int param_1)

{
  int local_c;

  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    Write(this,"    ");
  }
  return;
}
