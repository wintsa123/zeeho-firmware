// 功能：ChaCha20-Poly1305 平台实现，设置算法上下文参数。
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
