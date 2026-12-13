// 功能：功能未能确认；可见对 xmlHashScan 的调用。
// 名称：xmlDumpAttributeTable
// 地址：0x4dde4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDumpAttributeTable(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  xmlHashScan(param_2,&LAB_0004dddc_1,param_1);
  return;
}
