// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x78 处的操作。
// 名称：xmlSaveSetAttrEscape
// 地址：0xbfe98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSaveSetAttrEscape(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return 0;
}
