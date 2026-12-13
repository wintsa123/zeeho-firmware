// 功能：功能未能确认；可见将 0x24 写入 param_1 偏移 0x11c 处的操作。
// 名称：XML_StopParser
// 地址：0x17d68
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_StopParser(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    if (param_2 != 0) {
      *(undefined4 *)(param_1 + 0x11c) = 0x21;
      return 0;
    }
  }
  else if (param_2 != 0) {
    if (*(char *)(param_1 + 0x1e8) == '\0') {
      *(undefined4 *)(param_1 + 0x1e0) = 3;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x11c) = 0x25;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x1e0) = 2;
  return 1;
}
