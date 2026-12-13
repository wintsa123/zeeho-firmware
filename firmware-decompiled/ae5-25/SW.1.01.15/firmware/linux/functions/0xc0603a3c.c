// 功能：功能未能确认；可见对 crypto_unregister_ahash、kfree 的调用。
// 名称：sp_hash_finit
// 地址：0xc0603a3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0603ae8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 sp_hash_finit(void)

{
  int *piStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  int **ppiStack_20;
  int **ppiStack_1c;
  int **ppiStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int **ppiStack_c;

  piStack_14 = DAT_c082cdd8;
  ppiStack_c = (int **)DAT_c082cdd8;
  ppiStack_18 = (int **)*DAT_c082cdd8;
  ppiStack_10 = ppiStack_18;
  while (ppiStack_c != &DAT_c082cdd8) {
    crypto_unregister_ahash(ppiStack_c + 0x10);
    piStack_2c = ppiStack_c[1];
    piStack_38 = *ppiStack_c;
    piStack_38[1] = (int)piStack_2c;
    *piStack_2c = (int)piStack_38;
    ppiStack_20 = ppiStack_c;
    uStack_34 = 4;
    *ppiStack_c = (int *)0x100;
    ppiStack_c[1] = (int *)0x200;
    puStack_30 = (undefined1 *)&piStack_38;
    piStack_28 = piStack_38;
    piStack_24 = piStack_2c;
    kfree(ppiStack_c);
    ppiStack_c = ppiStack_10;
    ppiStack_1c = (int **)*ppiStack_10;
    ppiStack_10 = ppiStack_1c;
  }
  return 0;
}
