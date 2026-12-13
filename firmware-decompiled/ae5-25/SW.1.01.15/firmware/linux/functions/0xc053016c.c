// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x24 处的操作。
// 名称：kset_init
// 地址：0xc053016c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kset_init(int param_1)

{
  if (param_1 != -8) {
    *(int *)(param_1 + 0x10) = param_1 + 0xc;
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(int *)(param_1 + 0xc) = param_1 + 0xc;
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xf0 | 1;
  }
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}
