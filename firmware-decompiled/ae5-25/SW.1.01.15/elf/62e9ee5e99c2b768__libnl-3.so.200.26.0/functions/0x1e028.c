// 功能：功能未能确认；可见调用方 nl_connect。
// 名称：FUN_0001e028
// 地址：0x1e028
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0001e028(int param_1,uint param_2)

{
  *(uint *)(param_1 + (param_2 >> 0x1b) * 4) =
       *(uint *)(param_1 + (param_2 >> 0x1b) * 4) | 1 << ((param_2 & 0x7ffffff) >> 0x16);
  return;
}
