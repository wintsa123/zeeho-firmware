// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00081bb4
// 地址：0x81bb4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00081bb4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(short *)(param_1 + 0x1d8) == 1) {
    memcpy((void *)(param_1 + 0x104),(void *)(param_1 + 0x144),0x40);
    *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 400);
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0x188);
    memcpy((void *)(param_1 + 0x194),(void *)(param_1 + 0x1b4),0x20);
    *(undefined2 *)(param_1 + 0x1d4) = *(undefined2 *)(param_1 + 0x1d6);
    *(undefined1 *)(param_1 + 0x1da) = *(undefined1 *)(param_1 + 0x1db);
    return;
  }
  return;
}
