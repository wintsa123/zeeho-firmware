// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e692c8、FUN_ram_02e692d4、FUN_ram_02e6869e、syscall、FUN_ram_02e6a0cc，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，并访问全局量 LAB_ram_02d1b9c4，根据条件分支处理。
// 名称：FUN_ram_02d1b908
// 地址：0x2d1b908
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1b908(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  short *psVar6;
  code *pcVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int unaff_gp;
  int unaff_lp;

  cVar2 = FUN_ram_02e692c8();
  if ((cVar2 != '\0') || (cVar2 = FUN_ram_02e692d4(), cVar2 != '\0')) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  iVar3 = FUN_ram_02e6a0cc(0x640);
  if (iVar3 == 0) {
    return 5;
  }
  FUN_ram_02d10b6c(iVar3,0,0x640);
  iVar9 = 1;
  while( true ) {
    uVar5 = *(uint *)(unaff_gp + iVar9 * 0x24 + -0x1fd28);
    if (uVar5 == 0xffffffff) break;
    if (uVar5 < 200) {
      psVar6 = (short *)(iVar3 + uVar5 * 8);
      *psVar6 = *psVar6 + 1;
    }
    else {
      FUN_ram_02e6869e("Invalid interrupt number!!! number = %u\n");
    }
    iVar9 = iVar9 + 1;
  }
  *(int *)(unaff_gp + -0x1ac28) = iVar9 + -1;
  uVar5 = 0;
  piVar10 = (int *)(unaff_gp + -0x1fd04);
  puVar14 = (undefined4 *)0x0;
  do {
    if (*(uint *)(unaff_gp + -0x1ac28) <= uVar5) {
      FUN_ram_02e6a23e(iVar3);
      return 0;
    }
    iVar9 = *piVar10;
    pbVar12 = (byte *)(iVar3 + iVar9 * 8);
    if (*(short *)(pbVar12 + 2) == 0) {
      bVar1 = *pbVar12;
      uVar15 = (uint)bVar1;
      if (uVar15 == 0) {
LAB_ram_02d1b9c4:
        puVar11 = (undefined4 *)0x0;
      }
      else {
        if (*(code **)(unaff_gp + -0x22550 + iVar9 * 4) != FUN_ram_02e67e20) {
          syscall(0x911);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        puVar11 = (undefined4 *)FUN_ram_02e6a0cc(uVar15 * 0x58 + 0x2c);
        if (puVar11 == (undefined4 *)0x0) goto LAB_ram_02d1b9c4;
        *(undefined1 *)(puVar11 + 9) = 0;
        puVar11[10] = iVar9;
        *(byte *)((int)puVar11 + 0x25) = bVar1;
        FUN_ram_02d10b6c(puVar11 + 0xb,0,uVar15 * 0x58);
        if (uVar15 == 1) {
          pcVar7 = FUN_ram_02d1b83c;
          pcVar8 = (code *)&LAB_ram_02d1b818;
        }
        else {
          pcVar7 = FUN_ram_02d1b8b2;
          pcVar8 = FUN_ram_02d1b872;
        }
        FUN_ram_02e68a32(iVar9,0,puVar11,pcVar7,pcVar8,puVar11 + 1,puVar11 + 2);
        FUN_ram_02e68a6e(puVar11[1]);
        *puVar11 = 0x494e5452;
      }
      if (puVar14 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_ram_02e6a0cc(8);
        *(undefined4 **)(unaff_gp + -0x1ac24) = puVar4;
      }
      else {
        puVar4 = (undefined4 *)FUN_ram_02e6a0cc(8);
        puVar14[1] = puVar4;
      }
      if (puVar4 == (undefined4 *)0x0) {
        FUN_ram_02e6a23e(iVar3);
        return 5;
      }
      puVar4[1] = 0;
      *puVar4 = puVar11;
      pbVar12[2] = 1;
      pbVar12[3] = 0;
      *(undefined4 **)(pbVar12 + 4) = puVar11;
      puVar14 = puVar4;
    }
    else {
      puVar11 = *(undefined4 **)(pbVar12 + 4);
    }
    puVar13 = (undefined4 *)piVar10[1];
    puVar4 = (undefined4 *)FUN_ram_02e6a0cc(0x58);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_ram_02d10b6c(puVar4,0,0x58);
      FUN_ram_02e6c14e(puVar4 + 1,piVar10 + 2,0x10);
      iVar9 = piVar10[7];
      *puVar4 = puVar11;
      puVar4[6] = iVar9;
      iVar9 = piVar10[8];
      puVar4[0x14] = puVar4;
      puVar4[7] = iVar9;
    }
    *puVar13 = puVar4;
    uVar5 = uVar5 + 1;
    piVar10 = piVar10 + 9;
  } while( true );
}
