// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017e4c、FUN_00008f78、FUN_00027560、FUN_00027d00，操作全局量 LAB_00027ba4_1、LAB_00027c18_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026fc8
// 地址：0x26fc8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00026fc8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  *param_1 = param_2;
  param_1[1] = 0;
  param_1[0x35] = &LAB_00027ba4_1;
  param_1[0x36] = &LAB_00027c18_1;
  iVar1 = FUN_00017e4c(param_1 + 2);
  if (iVar1 == 0) {
    FUN_00008f78(param_1 + 4,0,0x68);
    iVar1 = FUN_00027560((DAT_0003ef10 - DAT_0003ef2c) * 0x20);
    param_1[0x1c] = iVar1;
    if (iVar1 != 0) {
      puVar5 = param_1 + 0x38;
      FUN_00008f78(iVar1,0,(DAT_0003ef10 - DAT_0003ef2c) * 0x20);
      param_1[0x1e] = 0;
      uVar2 = FUN_00027d00();
      puVar4 = param_1 + 0x32;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      param_1[0x30] = 0;
      param_1[0x31] = puVar4;
      param_1[0x32] = puVar4;
      param_1[0x33] = (uint)puVar4 & 0xfffffffe;
      param_1[0x22] = uVar2;
      puVar4 = param_1 + 0x24;
      param_1[0x23] = puVar4;
      param_1[0x25] = puVar4;
      param_1[0x26] = (uint)puVar4 & 0xfffffffe;
      iVar1 = 0;
      while (iVar3 = FUN_00017e4c(puVar5), iVar3 == 0) {
        puVar5[1] = 0;
        puVar4 = puVar5 + 3;
        puVar5[2] = puVar4;
        iVar1 = iVar1 + 1;
        puVar5[3] = puVar4;
        puVar5[4] = (uint)puVar4 & 0xfffffffe;
        FUN_00008f78(puVar5 + 6,0,0x48);
        puVar5 = puVar5 + 0x18;
        if (iVar1 == 0x1f) {
          return 0;
        }
      }
    }
  }
  return 1;
}
