// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// 名称：xmlTextWriterSetIndent
// 地址：0xbbefc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterSetIndent(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_2 >> 0x1f;
  if (param_1 == 0) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    *(uint *)(param_1 + 0x10) = param_2;
    *(undefined4 *)(param_1 + 0x14) = 1;
    return 0;
  }
  return 0xffffffff;
}
