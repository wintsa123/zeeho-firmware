// 功能：实现 xmlDumpAttributeTable：输出日志或调试信息；调用 xmlHashScan，操作全局量 DAT_000565cd，根据条件分支处理。
// 名称：xmlDumpAttributeTable
// 地址：0x57d5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDumpAttributeTable(int param_1,int param_2)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  xmlHashScan(param_2,&DAT_000565cd,param_1);
  return;
}
