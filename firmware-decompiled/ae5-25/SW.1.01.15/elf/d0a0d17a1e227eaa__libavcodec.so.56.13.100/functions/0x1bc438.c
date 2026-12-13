// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_001bc438
// 地址：0x1bc438
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001bc438(int param_1,undefined4 param_2)

{
  int extraout_r1;
  int iVar1;

  if (*(char *)(*(int *)(param_1 + 0xb8) + 0x2b) != '\0') {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3348);
    FUN_003e7f94(param_2,iVar1);
    if ((extraout_r1 == 2) || (extraout_r1 == 0 && iVar1 == 2)) {
      memcpy(*(void **)(param_1 + 0x98),*(void **)(param_1 + 0x88),199);
      return;
    }
  }
  return;
}
