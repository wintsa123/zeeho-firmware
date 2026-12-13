// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// 名称：xmlTextWriterSetIndent
// 地址：0x9f864
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterSetIndent(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 < 0)) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return 0;
}
