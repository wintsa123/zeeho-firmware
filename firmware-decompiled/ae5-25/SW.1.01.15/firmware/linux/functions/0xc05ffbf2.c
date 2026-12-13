// 功能：功能未能确认；可见对 mmiocpy、printk 的调用。
// 名称：sp_chacha20poly1305_setkey
// 地址：0xc05ffbf2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_chacha20poly1305_setkey(int param_1,void *param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0x20) {
    *(undefined4 *)(param_1 + 0xbc) = 0x20;
    *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 0xff00ffff;
    *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | 0x80000;
    mmiocpy(*(void **)(param_1 + 0xcc),param_2,0x20);
    uVar1 = 0;
  }
  else {
    printk(&DAT_c077d934,"sp_chacha20poly1305_setkey",0x367);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
