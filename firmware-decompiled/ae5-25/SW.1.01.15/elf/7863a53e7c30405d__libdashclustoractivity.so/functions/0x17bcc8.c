// 功能：QRspec_clearCache：释放 40 个标准 QR 基础帧缓存并清零。
// 名称：QRspec_clearCache
// 地址：0x17bcc8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QRspec_clearCache(void)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = 0x28;
  puVar1 = &DAT_02137048;
  do {
    free((void *)*puVar1);
    iVar2 = iVar2 + -1;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 0);
  return;
}
