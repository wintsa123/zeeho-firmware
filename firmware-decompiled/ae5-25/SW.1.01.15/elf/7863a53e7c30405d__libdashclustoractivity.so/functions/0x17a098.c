// 功能：MQRspec_clearCache：释放 4 个 Micro QR 基础帧缓存指针并清零。
// 名称：MQRspec_clearCache
// 地址：0x17a098
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void MQRspec_clearCache(void)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = 4;
  puVar1 = &DAT_02137034;
  do {
    free((void *)*puVar1);
    iVar2 = iVar2 + -1;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 0);
  return;
}
