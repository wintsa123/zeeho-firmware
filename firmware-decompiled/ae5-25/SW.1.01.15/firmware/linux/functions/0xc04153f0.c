// 功能：功能未能确认；可见将 param_1 写入 DAT_c08056f0 的操作。
// 名称：diagLogSetLevel
// 地址：0xc04153f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 diagLogSetLevel(undefined4 param_1)

{
  DAT_c08056f0 = param_1;
  return 0;
}
