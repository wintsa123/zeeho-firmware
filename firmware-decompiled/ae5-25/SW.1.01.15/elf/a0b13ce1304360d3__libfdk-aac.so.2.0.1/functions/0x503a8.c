// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_000503a8
// 地址：0x503a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000503a8(int param_1)

{
  if (param_1 == 0) {
    return 0xfffff830;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x230) = 0;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined2 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xe8000000;
  *(undefined1 *)(param_1 + 0x2e) = 0x3f;
  *(undefined4 *)(param_1 + 0x3c) = 500;
  *(undefined4 *)(param_1 + 0x40) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x22c) = 0x40004000;
  return 0;
}
