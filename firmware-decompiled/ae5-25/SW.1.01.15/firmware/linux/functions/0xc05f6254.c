// 功能：功能未能确认；可见对 mmiocpy、printk 的调用。
// 名称：sp_blkcipher_setkey
// 地址：0xc05f6254
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_blkcipher_setkey(int param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x58) < 3) {
    if ((param_3 != 0x10) && (param_3 != 0x18)) goto joined_r0xc05f628c;
LAB_c05f6296:
    *(uint *)(param_1 + 0x78) = param_3;
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xff00ffff;
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | (param_3 >> 2 & 0xff) << 0x10;
    mmiocpy(*(void **)(param_1 + 0x74),param_2,param_3);
    uVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 0x58) == 3) {
joined_r0xc05f628c:
      if (param_3 == 0x20) goto LAB_c05f6296;
    }
    printk(&DAT_c077d4ec,param_3);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
