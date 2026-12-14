// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b13bc、FUN_000252ba、BN_new、FUN_000208e8、FUN_00029c00，使用字符串 "SAE: password"，并访问全局量 LAB_00029ec6，根据条件分支处理。
// 名称：FUN_00029e24
// 地址：0x29e24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00029e24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  BIGNUM *pBVar4;
  undefined4 uVar5;
  char extraout_var;
  char cVar8;
  uint uVar6;
  int iVar7;
  char extraout_r2;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  undefined1 local_268 [3];
  byte local_265;
  undefined4 local_264;
  byte *local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined1 auStack_254 [12];
  undefined1 auStack_248 [32];
  byte local_228 [516];

  iVar12 = *(int *)(*(int *)(param_1 + 0x4c) + 0x68);
  FUN_000b13bc(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5c),1);
  iVar15 = iVar12 * 8;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5c) = 0;
  iVar12 = iVar12 << 4;
  iVar3 = FUN_000252ba(iVar12);
  pBVar4 = BN_new();
  if ((iVar3 != 0) && (pBVar4 != (BIGNUM *)0x0)) {
    FUN_000208e8(2,"SAE: password",param_4,param_5);
    FUN_00029c00(param_2,param_3,auStack_254);
    local_260 = &local_265;
    local_25c = param_5;
    local_258 = 1;
    local_264 = param_4;
    bVar1 = FUN_000ab3d4(*(undefined4 *)(param_1 + 0x40));
    local_265 = 1;
    bVar13 = 0;
    bVar9 = 0;
    while( true ) {
      if ((bVar1 < local_265) && (bVar13 != 0)) goto LAB_00029ec6;
      if (200 < local_265) break;
      FUN_000204c8(2,"SAE: counter = %02u");
      iVar10 = FUN_000b12a8(auStack_254,0xc,2,&local_264,&local_25c,auStack_248);
      if (iVar10 < 0) goto LAB_00029ec0;
      iVar10 = *(int *)(*(int *)(param_1 + 0x4c) + 0x68);
      FUN_000208a8(2,"SAE: pwd-seed",auStack_248,0x20);
      iVar10 = FUN_000b314c(auStack_248,0x20,"SAE Hunting and Pecking",
                            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x4c) + 0x70) + 0xc),
                            *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68),local_228,iVar10 << 3);
      if (iVar10 < 0) goto LAB_00029ec0;
      FUN_000208a8(2,"SAE: pwd-value",local_228,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68));
      iVar10 = *(int *)(*(int *)(param_1 + 0x4c) + 0x68);
      if (iVar10 == 0) {
        cVar8 = '\0';
      }
      else {
        FUN_00029c9c(local_228,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x4c) + 0x70) + 0xc),
                     iVar10);
        cVar8 = extraout_var;
      }
      local_228[0] = cVar8 >> 7 & local_228[0];
      iVar10 = FUN_000b1394(local_228,iVar10);
      if (iVar10 == 0) {
LAB_00029f92:
        uVar14 = 0xffffffff;
        iVar11 = 0;
      }
      else if ((int)((uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x4c) + 0x70) + 0x1c) << 0x1f) < 0)
      {
        local_268[0] = 2;
        iVar11 = FUN_000b1394(local_268,1);
        if (iVar11 == 0) goto LAB_00029f92;
LAB_0002a022:
        uVar14 = FUN_000b1466(iVar10,iVar11,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x74),pBVar4)
        ;
        if (-1 < (int)uVar14) {
          BN_is_zero(pBVar4);
          uVar14 = FUN_000293f4();
          BN_is_one(pBVar4);
          uVar6 = FUN_000293f4();
          uVar14 = (uint)(byte)(cVar8 >> 7) & uVar14 & uVar6 & 1;
        }
      }
      else {
        local_268[0] = 1;
        iVar11 = FUN_000b1394(local_268);
        if (iVar11 == 0) goto LAB_00029f92;
        iVar7 = FUN_000b14e4(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x74),iVar11,iVar11);
        if ((-1 < iVar7) &&
           (iVar7 = FUN_000b14fc(iVar11,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x78),iVar11),
           -1 < iVar7)) goto LAB_0002a022;
        uVar14 = 0xffffffff;
      }
      FUN_000b13bc(iVar10,1);
      FUN_000b13bc(iVar11,1);
      if ((int)uVar14 < 0) goto LAB_00029ec0;
      iVar10 = FUN_000b13c6(pBVar4,iVar3 + iVar15,iVar15,iVar15);
      if (iVar10 < 0) goto LAB_00029ec0;
      FUN_000293fe(bVar13,iVar3,iVar3 + iVar15,iVar15,iVar3);
      bVar9 = local_265 ^ bVar13 & (local_265 ^ bVar9);
      bVar2 = FUN_000293f4(uVar14 ^ 1);
      local_265 = extraout_r2 + 1;
      bVar13 = bVar2 ^ bVar13 & ~bVar2;
    }
    FUN_000204c8(2,"SAE: Failed to derive PWE");
LAB_00029ec0:
    if (bVar13 != 0) {
LAB_00029ec6:
      FUN_000204c8(2,"SAE: Use PWE from counter = %02u",bVar9);
      iVar10 = *(int *)(param_1 + 0x4c);
      uVar5 = FUN_000b1394(iVar3,iVar15);
      *(undefined4 *)(iVar10 + 0x5c) = uVar5;
    }
  }
  FUN_000b13bc(pBVar4,1);
  FUN_000202fa(iVar3,iVar12);
  return -(uint)(*(int *)(*(int *)(param_1 + 0x4c) + 0x5c) == 0);
}
