// 功能：功能未能确认；可见对 software_udf、mmiocpy 的调用。
// 名称：skb_copy_and_csum_dev
// 地址：0xc061ca98
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_copy_and_csum_dev(int param_1,void *param_2)

{
  code *pcVar1;
  uint uVar2;
  void *__src;
  size_t __n;

  if ((*(byte *)(param_1 + 0x65) & 3) == 3) {
    __src = *(void **)(param_1 + 0xa8);
    __n = (uint)*(ushort *)(param_1 + 0x6c) - ((int)__src - *(int *)(param_1 + 0xa4));
    if ((uint)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) < __n) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc061cb10);
      (*pcVar1)();
    }
  }
  else {
    __src = *(void **)(param_1 + 0xa8);
    __n = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  }
  mmiocpy(param_2,__src,__n);
  if (*(size_t *)(param_1 + 0x54) == __n) {
    uVar2 = 0;
  }
  else {
    uVar2 = skb_copy_and_csum_bits
                      (param_1,__n,(int)param_2 + __n,*(size_t *)(param_1 + 0x54) - __n,0);
  }
  if ((*(byte *)(param_1 + 0x65) & 3) == 3) {
    *(ushort *)((int)param_2 + *(ushort *)(param_1 + 0x6e) + __n) =
         ~(ushort)(uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10) >> 0x10);
  }
  return;
}
