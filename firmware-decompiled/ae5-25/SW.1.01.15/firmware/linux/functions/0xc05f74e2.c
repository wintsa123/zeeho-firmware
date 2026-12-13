// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：sp_aes_gcm_setkey
// 地址：0xc05f74e2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_aes_gcm_setkey(int param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;

  if ((param_3 - 0x10 < 0x11) && ((1 << (param_3 - 0x10 & 0xff) & 0x10101U) != 0)) {
    *(uint *)(param_1 + 0xa0) = param_3;
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xff00ffff;
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | (param_3 >> 2 & 0xff) << 0x10;
    mmiocpy(*(void **)(param_1 + 0xa4),param_2,param_3);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
