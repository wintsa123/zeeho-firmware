// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x2c1 处的操作。
// 名称：VCS_update
// 地址：0x3f4aa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void VCS_update(int param_1,int param_2)

{
  bool bVar1;

  if (*(char *)(param_1 + 0x2ade) == '\0') {
    *(undefined1 *)(param_2 + 0x2c1) = 0;
    *(undefined1 *)(param_2 + 0x2c0) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x2ade) == '\x01') {
    bVar1 = *(char *)(param_1 + 0x2adf) == '\x01';
    if (bVar1) {
      *(undefined1 *)(param_2 + 0x2c1) = 1;
    }
    else {
      *(undefined1 *)(param_2 + 0x2c1) = 0;
    }
    *(bool *)(param_2 + 0x2c0) = !bVar1;
    return;
  }
  if ((*(char *)(param_1 + 0xb12) == '\0') || ((*(byte *)(param_1 + 0xb13) & 2) == 0)) {
    *(undefined1 *)(param_2 + 0x2c1) = 0;
    *(undefined1 *)(param_2 + 0x2c0) = 0;
    return;
  }
  bVar1 = *(char *)(param_1 + 0x2adf) == '\x01';
  if (bVar1) {
    *(undefined1 *)(param_2 + 0x2c1) = 1;
  }
  else {
    *(undefined1 *)(param_2 + 0x2c1) = 0;
  }
  *(bool *)(param_2 + 0x2c0) = !bVar1;
  return;
}
