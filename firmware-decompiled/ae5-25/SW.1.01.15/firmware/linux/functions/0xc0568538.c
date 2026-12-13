// 功能：功能未能确认；可见对 sha_init、disableIRQinterrupts 的调用。
// 名称：extract_buf
// 地址：0xc0568538
// 组件：Linux
// 反编译器：Ghidra 12.2

void extract_buf(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined1 auStack_58 [64];

  sha_init(&uStack_6c);
  disableIRQinterrupts();
  if (0 < *(int *)(*param_1 + 4)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 0x10;
      sha_transform(&uStack_6c,param_1[1] + iVar1,auStack_58);
    } while (iVar2 < *(int *)(*param_1 + 4));
  }
  _mix_pool_bytes(param_1,&uStack_6c,0x14);
  memzero_explicit(auStack_58,0x40);
  uStack_64 = uStack_64 ^ (uStack_64 >> 0x10 | uStack_64 << 0x10);
  uStack_6c = uStack_6c ^ uStack_60;
  uStack_68 = uStack_68 ^ uStack_5c;
  *param_2 = uStack_6c;
  param_2[1] = uStack_68;
  *(undefined2 *)(param_2 + 2) = (undefined2)uStack_64;
  memzero_explicit(&uStack_6c,0x14);
  return;
}
