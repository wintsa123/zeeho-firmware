// 功能：功能未能确认；可见对 xmlHashScan 的调用。
// 名称：xmlDumpElementTable
// 地址：0x57740
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDumpElementTable(int param_1,int param_2)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  xmlHashScan(param_2,&DAT_00056429,param_1);
  return;
}
