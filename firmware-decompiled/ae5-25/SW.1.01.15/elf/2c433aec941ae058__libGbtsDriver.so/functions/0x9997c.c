// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0009997c
// 地址：0x9997c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0009997c(uint param_1,undefined4 param_2,undefined *param_3,uint param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint extraout_r3;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 unaff_lr;
  undefined1 unaff_pc;
  undefined **ppuVar12;
  undefined4 in_cr14;
  undefined *puStack_20;
  uint uStack_1c;

  uStack_1c = param_4;
  puStack_20 = param_3;
  ppuVar12 = &puStack_20;
  *(undefined1 *)(param_1 + 0x45) = 0;
  piVar2 = (int *)&DAT_3df88420;
  puVar9 = (undefined1 *)0x0;
  do {
    iVar11 = 1;
    uVar8 = param_1;
    puVar3 = puVar9;
    if ((*piVar2 == 0) && (DAT_9c200130 != '\0')) {
      puVar3 = (undefined1 *)0x0;
      if ((DAT_d2fa36f7 != '\0') &&
         ((puVar3 = (undefined1 *)(uint)*(byte *)(param_1 + 0x3d), puVar3 < &DAT_00000006 &&
          (puVar3 = (undefined1 *)(_DAT_0d543ce6 << 0x1c), -1 < (int)puVar3)))) {
        unaff_lr = 0x999b5;
        puVar4 = (undefined1 *)FUN_00035f48();
        puVar3 = puVar4;
        param_4 = extraout_r3;
        if (puVar4 < (undefined1 *)0x4e2) {
          puVar3 = (undefined1 *)0x200e9800;
          DAT_200e9845 = 1;
          param_4 = *(uint *)((int)ppuVar12 + 4);
          param_1 = *(uint *)((int)ppuVar12 + 8);
          puVar9 = *(undefined1 **)((int)ppuVar12 + 0xc);
          iVar11 = *(int *)((int)ppuVar12 + 0x10);
          unaff_lr = *(undefined4 *)((int)ppuVar12 + 0x20);
          ppuVar12 = (undefined **)((int)ppuVar12 + 0x24);
        }
        if (puVar4 != (undefined1 *)0x4e2) {
          puVar9 = puVar9 + -0xffc;
          *puVar9 = unaff_pc;
        }
        if ((int)puVar4 < 0x4e2) {
          puVar3 = (undefined1 *)((int)ppuVar12 + 0x4e2);
        }
        if ((int)(puVar4 + -0x4e2) < 0) {
          software_interrupt(0xf0f1fb);
        }
      }
      *(short *)(puVar3 + 0x20) = (short)puVar3;
      uVar6 = (uint)*ppuVar12;
      puVar3 = (undefined1 *)(uVar6 * 2);
      iVar7 = (int)puVar9 * 2;
      uVar8 = param_1 + 0xd5;
      *(short *)(iVar7 + 2) = (short)iVar7;
      *(int *)((param_4 >> 8) + 8) = iVar7;
      puVar5 = (undefined4 *)((uVar6 & 0x7fffffff) >> 4);
      *(int *)(puVar3 + 0x10) = iVar7 + -0x70;
      param_3 = &DAT_00099d6c;
      if (iVar11 == 0) {
        iVar11 = uVar6 * 0x2000;
        *(short *)(uVar6 * 0x100 + 0x26) = (short)iVar11;
        puVar1 = (uint *)(0x99c38U >> ((uint)puVar5 & 0x1f) |
                         0x99c38 << 0x20 - ((uint)puVar5 & 0x1f));
        *puVar1 = (uint)puVar3;
        puVar1[1] = 0x2674600;
        *(undefined2 *)(param_1 + 0xd7) = 0x4600;
        *(char *)(iVar11 + 2) = (char)puVar1 + 'N';
        ppuVar12[0xb1] = (undefined *)uVar8;
        iVar7 = *(int *)(iVar11 + 0xd2);
        *(short *)((int)puVar5 + 0x26) = (short)(uVar6 * 0x100);
        uVar10 = ((uint)puVar3 ^ (uint)puVar5) - 0x1f0;
        uVar6 = uVar10 >> 1;
        *puVar5 = &DAT_00099bf0;
        puVar5[1] = iVar11 + 0x50;
        puVar5[2] = uVar6;
        puVar5[3] = uVar8;
        puVar5[4] = uVar10;
        puVar5[5] = iVar7;
        if (SCARRY4(iVar11,0x50)) {
          *(undefined2 *)(iVar7 + 6) = 0;
        }
        *(short *)(iVar7 + 0x1e) = (short)iVar7 - (short)uVar6;
        *(uint *)(((uint)puVar3 ^ (uint)puVar5) - 0x1ec) = uVar6;
        ppuVar12[0xb1] = (undefined *)uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    *(int *)(param_3 + 0xc) = (int)param_3 << 0xb;
    param_4 = (int)puVar3 << 1;
    coprocessor_loadlong(7,in_cr14,iVar11);
    *(undefined4 *)((int)ppuVar12 + -4) = unaff_lr;
    *(uint *)((int)ppuVar12 + -8) = uVar8;
    if ((int)puVar3 * 0x1000 != 0) {
      if ((int)puVar3 * 0x1000 == 2) {
        FUN_00029454(2);
        _DAT_003186a8 = _DAT_003186a8 & 0xffffff03;
        if (DAT_00000059 != '\0') {
          _DAT_003186a8 = _DAT_003186a8 | 0x80;
        }
      }
      return;
    }
    piVar2 = (int *)&DAT_0000001d;
    param_1 = *(uint *)((int)ppuVar12 + -8);
    unaff_lr = *(undefined4 *)((int)ppuVar12 + -4);
    puVar9 = puVar3;
  } while( true );
}
