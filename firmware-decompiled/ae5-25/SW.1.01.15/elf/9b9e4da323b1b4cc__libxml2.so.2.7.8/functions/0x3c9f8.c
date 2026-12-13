// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0xac 处的操作。
// 名称：xmlStopParser
// 地址：0x3c9f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlStopParser(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xd4) = 1;
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 != 0) {
      *(undefined1 **)(iVar1 + 0xc) = &DAT_000befd6;
      *(undefined1 **)(iVar1 + 0x10) = &DAT_000befd6;
    }
  }
  return;
}
