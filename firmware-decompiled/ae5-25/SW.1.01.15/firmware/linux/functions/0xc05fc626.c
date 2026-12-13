// 功能：功能未能确认；可见对 mmiocpy、sp_aes_gcm_calc_mackey 的调用。
// 名称：sp_aes_gcm_setkey
// 地址：0xc05fc626
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_aes_gcm_setkey(int param_1,void *param_2,uint param_3)

{
  int iVar1;

  if ((param_3 - 0x10 < 0x11) && ((1 << (param_3 - 0x10 & 0xff) & 0x10101U) != 0)) {
    *(uint *)(param_1 + 0xbc) = param_3;
    *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 0xff00ffff;
    *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | (param_3 >> 2 & 0xff) << 0x10;
    mmiocpy(*(void **)(param_1 + 0xcc),param_2,param_3);
    iVar1 = sp_aes_gcm_calc_mackey(param_1 + 0x80);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      printk(&DAT_c077d810,"sp_aes_gcm_setkey",0x8f);
    }
  }
  else {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x200000;
    iVar1 = -0x16;
  }
  return iVar1;
}
