// 功能：功能未能确认；可见对 __kmalloc、printk 的调用。
// 名称：sp_register_blkcipher_alg
// 地址：0xc05f6d66
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f6e44) */
/* WARNING: Removing unreachable block (ram,0xc05f700c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int sp_register_blkcipher_alg(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *apiStack_5c [10];
  undefined4 uStack_34;
  int **ppiStack_30;
  int *piStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;

  uStack_18 = 0x140;
  uStack_1c = 0x24000c0;
  uStack_20 = 0x140;
  uStack_24 = 0x24080c0;
  apiStack_5c[0] = (int *)__kmalloc(0x140,0x24080c0);
  piStack_c = apiStack_5c[0];
  if (apiStack_5c[0] == (int *)0x0) {
    printk(&DAT_c077d5b8,"sp_register_blkcipher_alg",0x158);
    iStack_14 = -0xc;
  }
  else {
    ppiStack_30 = apiStack_5c;
    *apiStack_5c[0] = (int)apiStack_5c[0];
    uStack_34 = 4;
    apiStack_5c[0][1] = (int)apiStack_5c[0];
    apiStack_5c[0][2] = param_2[2];
    piStack_10 = apiStack_5c[0] + 0x10;
    piStack_2c = apiStack_5c[0];
    piStack_28 = apiStack_5c[0];
    snprintf((char *)(apiStack_5c[0] + 0x1a),0x40,"%s",(char *)*param_2);
    snprintf((char *)(piStack_10 + 0x1a),0x40,"%s",(char *)param_2[1]);
    piStack_10[8] = 300;
    piStack_10[4] = 4;
    piStack_10[5] = param_2[3];
    piStack_10[7] = param_2[4];
    piStack_10[6] = 0x50;
    piStack_10[0x2a] = (int)&DAT_c06dd728;
    piStack_10[0x37] = 0;
    piStack_10[0x34] = -0x3fa09f0b;
    piStack_10[0x35] = -0x3fa09ddf;
    piStack_10[0x2f] = param_2[6];
    piStack_10[0x30] = param_2[7];
    piStack_10[0x31] = param_2[5];
    piStack_10[0x2b] = -0x3fa09dab;
    piStack_10[0x2c] = -0x3fa092e5;
    piStack_10[0x2d] = -0x3fa092bf;
    iStack_14 = crypto_register_alg(piStack_10);
    if (iStack_14 == 0) {
      iVar1 = *param_1;
      *(int **)(iVar1 + 4) = piStack_c;
      *piStack_c = iVar1;
      piStack_c[1] = (int)param_1;
      *param_1 = (int)piStack_c;
      iStack_14 = 0;
    }
    else {
      printk(&DAT_c077d5d4,piStack_10 + 10,iStack_14);
      kfree(piStack_c);
    }
  }
  return iStack_14;
}
