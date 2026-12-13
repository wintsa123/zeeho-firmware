// 功能：功能未能确认；可见循环处理逻辑。
// 名称：bn_sqr_words
// 地址：0x1c5350
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_sqr_words(ulong *rp,ulong *ap,int num)

{
  ulong *puVar1;
  ulong *puVar2;

  if (num < 1) {
    return;
  }
  puVar1 = rp;
  puVar2 = ap;
  if ((num & 0xfffffffcU) != 0) {
    do {
      ap = puVar2 + 4;
      rp = puVar1 + 8;
      num = num - 4;
      *(ulonglong *)puVar1 = (ulonglong)*puVar2 * (ulonglong)*puVar2;
      *(ulonglong *)(puVar1 + 2) = (ulonglong)puVar2[1] * (ulonglong)puVar2[1];
      *(ulonglong *)(puVar1 + 4) = (ulonglong)puVar2[2] * (ulonglong)puVar2[2];
      *(ulonglong *)(puVar1 + 6) = (ulonglong)puVar2[3] * (ulonglong)puVar2[3];
      puVar1 = rp;
      puVar2 = ap;
    } while ((num & 0xfffffffcU) != 0);
    if (num == 0) {
      return;
    }
  }
  *(ulonglong *)rp = (ulonglong)*ap * (ulonglong)*ap;
  if ((num != 1) && (*(ulonglong *)(rp + 2) = (ulonglong)ap[1] * (ulonglong)ap[1], num != 2)) {
    *(ulonglong *)(rp + 4) = (ulonglong)ap[2] * (ulonglong)ap[2];
  }
  return;
}
