// 功能：功能未能确认；可见调用方 QJsonDocument::fromBinaryData。
// 名称：FUN_4158fde4
// 地址：0x4158fde4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4158fde4(int param_1)

{
  if (*(char *)(param_1 + 0xf) < '\0') {
    free(*(void **)(param_1 + 8));
  }
  return param_1;
}
