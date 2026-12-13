// 功能：功能未能确认；可见循环处理逻辑。
// 名称：adjust_data_bits
// 地址：0xc0603b3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void adjust_data_bits(int *param_1)

{
  uint uStack_8;
  int iStack_4;

  iStack_4 = param_1[1];
  do {
    iStack_4 = iStack_4 + -1;
    if (iStack_4 < 0) break;
  } while (*(char *)(iStack_4 + *param_1) == '\0');
  if (iStack_4 < 0) {
    param_1[2] = 0;
  }
  else {
    for (uStack_8 = 7;
        (-1 < (int)uStack_8 &&
        (((int)(uint)*(byte *)(iStack_4 + *param_1) >> (uStack_8 & 0xff) & 1U) == 0));
        uStack_8 = uStack_8 - 1) {
    }
    param_1[2] = uStack_8 + iStack_4 * 8 + 1;
  }
  return;
}
