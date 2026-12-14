// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_00027560、FUN_00008f78、FUN_0002ca90、FUN_00029cdc，操作全局量 DAT_0003e5b0、DAT_0003e5f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002de2c
// 地址：0x2de2c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0002de2c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  FUN_0000a172(&DAT_0003e5b0);
  if (DAT_0003e5f0 == '\0') {
    DAT_0003e5e0 = DAT_0003ef30;
    DAT_0003e5e4 = FUN_00027560((DAT_0003ef30 + 1) * 0x960);
    if (DAT_0003e5e4 == 0) {
LAB_0002de62:
      uVar2 = 1;
      goto LAB_0002debc;
    }
    FUN_00008f78(DAT_0003e5e4,0,(DAT_0003e5e0 + 1) * 0x960);
    for (uVar3 = 0; uVar3 <= DAT_0003e5e0; uVar3 = uVar3 + 1) {
      iVar1 = uVar3 * 0x960 + DAT_0003e5e4;
      if ((*(int *)(iVar1 + 0x958) == 0) && (iVar1 = FUN_0002ca90(iVar1 + 0x958), iVar1 != 0))
      goto LAB_0002de62;
    }
    *(undefined1 *)(DAT_0003e5e4 + DAT_0003e5e0 * 0x960) = 1;
    DAT_0003e5e8 = 0;
    DAT_0003e5ec = 0;
    FUN_00029cdc();
    DAT_0003e5f0 = '\x01';
  }
  uVar2 = 0;
LAB_0002debc:
  FUN_0000a2b6(&DAT_0003e5b0);
  return uVar2;
}
