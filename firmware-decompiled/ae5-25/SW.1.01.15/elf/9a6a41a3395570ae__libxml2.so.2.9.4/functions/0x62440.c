// 功能：将调用转交给 htmlDocDumpMemoryFormat，不传入参数。
// 名称：htmlDocDumpMemory
// 地址：0x62440
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlDocDumpMemory(void)

{
  htmlDocDumpMemoryFormat();
  return;
}
