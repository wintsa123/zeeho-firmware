// 功能：功能未能确认；FUSE的读取路径（fuse_dev_do_read.constprop.0），调用 __memzero、fuse_copy_one、fuse_copy_finish。
// 名称：fuse_dev_do_read.constprop.0
// 地址：0xc04e06c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint fuse_dev_do_read_constprop_0(int *param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 **ppuVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint auStack_78 [3];
  int iStack_6c;
  int *piStack_68;
  int *******pppppppiStack_64;
  undefined4 *puStack_5c;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int *******pppppppiStack_44;
  int *******pppppppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar11 = *param_1;
  uVar12 = (uint)auStack_78 & 0xffffe000;
  iStack_6c = param_3;
  piStack_68 = param_1;
  do {
    if ((*(uint *)(param_2 + 0x1c) & 0x800) == 0) {
      if (*(int *)(iVar11 + 0x20) == 0) {
        return 0xffffffed;
      }
      if (iVar11 + 0x38 == *(int *)(iVar11 + 0x38)) {
LAB_c04e0792:
        piVar7 = (int *)(iVar11 + 0x40);
        if ((piVar7 == (int *)*piVar7) && (*(int *)(iVar11 + 0x58) == 0)) {
          pppppppiStack_64 = (int *******)(iVar11 + 0x24);
          uStack_4c = *(undefined4 *)(uVar12 + 0xc);
          iStack_48 = 0xc043a2f9;
          pppppppiStack_44 = (int *******)&pppppppiStack_44;
          uStack_50 = 1;
          pppppppiStack_40 = pppppppiStack_44;
          do {
            if (&pppppppiStack_44 == (int ********)pppppppiStack_44) {
              pppppppiStack_40 = *(int ********)(iVar11 + 0x28);
              *(int *********)(iVar11 + 0x28) = &pppppppiStack_44;
              pppppppiStack_44 = pppppppiStack_64;
              *pppppppiStack_40 = (int ******)&pppppppiStack_44;
            }
            **(undefined4 **)(uVar12 + 0xc) = 1;
            if (**(int **)(*(int *)(uVar12 + 0xc) + 4) << 0x1f < 0) {
              pppppppiStack_44[1] = (int ******)pppppppiStack_40;
              *pppppppiStack_40 = (int ******)pppppppiStack_44;
              **(undefined4 **)(((uint)auStack_78 & 0xffffe000) + 0xc) = 0;
              return 0xfffffe00;
            }
            schedule();
          } while (((*(int *)(iVar11 + 0x20) != 0) && (iVar11 + 0x38 == *(int *)(iVar11 + 0x38))) &&
                  ((piVar7 == *(int **)(iVar11 + 0x40) && (*(int *)(iVar11 + 0x58) == 0))));
          pppppppiStack_44[1] = (int ******)pppppppiStack_40;
          *pppppppiStack_40 = (int ******)pppppppiStack_44;
          pppppppiStack_44 = (int *******)0x100;
          pppppppiStack_40 = (int *******)0x200;
          **(undefined4 **)(uVar12 + 0xc) = 0;
          if (*(int *)(iVar11 + 0x20) == 0) {
            return 0xffffffed;
          }
        }
      }
    }
    else {
      if (*(int *)(iVar11 + 0x20) == 0) {
        return 0xffffffed;
      }
      if (((iVar11 + 0x38 == *(int *)(iVar11 + 0x38)) && (iVar11 + 0x40 == *(int *)(iVar11 + 0x40)))
         && (*(int *)(iVar11 + 0x58) == 0)) {
        return 0xfffffff5;
      }
      if (iVar11 + 0x38 == *(int *)(iVar11 + 0x38)) goto LAB_c04e0792;
    }
    if ((int *)(iVar11 + 0x40) != *(int **)(iVar11 + 0x40)) {
      piVar10 = *(int **)(iVar11 + 0x40);
      iVar4 = *piVar10;
      piVar7 = (int *)piVar10[1];
      *(int **)(iVar4 + 4) = piVar7;
      *piVar7 = iVar4;
      *piVar10 = (int)piVar10;
      piVar10[1] = (int)piVar10;
      uVar12 = *(uint *)(iVar11 + 0x30);
      iVar6 = uVar12 + 1;
      *(int *)(iVar11 + 0x30) = iVar6;
      iVar4 = *(int *)(iVar11 + 0x34) + (uint)(0xfffffffe < uVar12);
      *(int *)(iVar11 + 0x34) = iVar4;
      piVar10[4] = iVar6;
      piVar10[5] = iVar4;
      __memzero(&uStack_50);
      __memzero(&uStack_58,8);
      uStack_50 = 0x30;
      uStack_4c = 0x24;
      iStack_48 = piVar10[4];
      pppppppiStack_44 = (int *******)piVar10[5];
      uStack_58 = piVar10[10];
      iStack_54 = piVar10[0xb];
      if (param_4 < 0x30) {
        return 0xffffffea;
      }
      uVar12 = fuse_copy_one(iStack_6c,&uStack_50,0x28);
      iVar11 = iStack_6c;
      if (uVar12 == 0) {
        uVar12 = fuse_copy_one(iStack_6c,&uStack_58,8);
        fuse_copy_finish(iVar11);
        if (uVar12 == 0) {
          return 0x30;
        }
        return uVar12;
      }
      goto LAB_c04e09e0;
    }
    puVar2 = *(undefined4 **)(iVar11 + 0x58);
    if (puVar2 != (undefined4 *)0x0) {
      if (iVar11 + 0x38 != *(int *)(iVar11 + 0x38)) {
        iVar6 = *(int *)(iVar11 + 100);
        iVar4 = iVar6 + -1;
        *(int *)(iVar11 + 100) = iVar4;
        if (iVar6 < 1) {
          if (iVar4 < -7) {
            *(undefined4 *)(iVar11 + 100) = 0x10;
          }
          goto LAB_c04e072c;
        }
      }
      if (*(uint *)(iVar11 + 0xbc) < 0x10) {
        uVar8 = puVar2[4];
      }
      else {
        uVar8 = 0;
        if (puVar2[4] != 0) {
          uVar13 = 0;
          iStack_54 = 0;
          pppppppiStack_40 = (int *******)0x0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_50 = 0x30;
          uStack_4c = 0x2a;
          uVar12 = *(uint *)(iVar11 + 0x30);
          iStack_48 = uVar12 + 1;
          *(int *)(iVar11 + 0x30) = iStack_48;
          pppppppiStack_44 = (int *******)(*(int *)(iVar11 + 0x34) + (uint)(0xfffffffe < uVar12));
          *(int ********)(iVar11 + 0x34) = pppppppiStack_44;
          ppuVar5 = &puStack_5c;
          if (param_4 < 0x30) {
            return 0xffffffea;
          }
          puVar3 = puVar2;
          break;
        }
      }
      *(undefined4 *)(iVar11 + 0x58) = uVar8;
      puVar2[4] = 0;
      if (*(int *)(iVar11 + 0x58) == 0) {
        *(int *)(iVar11 + 0x60) = iVar11 + 0x48;
      }
      uStack_58 = puVar2[2];
      iStack_54 = puVar2[3];
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_50 = 0x30;
      uStack_4c = 2;
      uVar12 = *(uint *)(iVar11 + 0x30);
      iStack_48 = uVar12 + 1;
      *(int *)(iVar11 + 0x30) = iStack_48;
      pppppppiStack_44 = (int *******)(*(int *)(iVar11 + 0x34) + (uint)(0xfffffffe < uVar12));
      *(int ********)(iVar11 + 0x34) = pppppppiStack_44;
      pppppppiStack_40 = (int *******)*puVar2;
      uStack_3c = puVar2[1];
      kfree();
      if (param_4 < uStack_50) {
        return 0xffffffea;
      }
      uVar12 = fuse_copy_one(iStack_6c,&uStack_50);
      iVar11 = iStack_6c;
      if (uVar12 == 0) {
        uVar12 = fuse_copy_one(iStack_6c,&uStack_58,8);
        fuse_copy_finish(iVar11);
        if (uVar12 == 0) {
          return uStack_50;
        }
        return uVar12;
      }
      goto LAB_c04e09e0;
    }
LAB_c04e072c:
    piVar10 = *(int **)(iVar11 + 0x38);
    disableIRQinterrupts();
    piVar10[8] = piVar10[8] & 0xffffff7f;
    iVar4 = *piVar10;
    piVar7 = (int *)piVar10[1];
    *(int **)(iVar4 + 4) = piVar7;
    *piVar7 = iVar4;
    *piVar10 = (int)piVar10;
    piVar10[1] = (int)piVar10;
    uVar13 = piVar10[10];
    if (uVar13 <= param_4) {
      iVar4 = piStack_68[4];
      *(int **)(iVar4 + 4) = piVar10;
      *piVar10 = iVar4;
      piVar10[1] = (int)(piStack_68 + 4);
      piStack_68[4] = (int)piVar10;
      *(int **)(iStack_6c + 4) = piVar10;
      uVar12 = fuse_copy_one(iStack_6c,piVar10 + 10);
      if (uVar12 == 0) {
        auStack_78[0] = uVar12;
        uVar12 = fuse_copy_args(iStack_6c,piVar10[0x15],*(byte *)(piVar10 + 0x14) & 1,piVar10 + 0x16
                               );
      }
      fuse_copy_finish(iStack_6c);
      disableIRQinterrupts();
      piVar10[8] = piVar10[8] & 0xffffffbf;
      if (piStack_68[1] == 0) {
        uVar13 = 0xffffffed;
      }
      else if (uVar12 == 0) {
        if (piVar10[8] << 0x1f < 0) {
          piVar7 = (int *)piVar10[1];
          piVar9 = piVar10 + 4;
          iVar4 = *piVar10;
          HintPreloadData(piVar9);
          *(int **)(iVar4 + 4) = piVar7;
          *piVar7 = iVar4;
          puVar2 = (undefined4 *)piStack_68[3];
          piStack_68[3] = (int)piVar10;
          *piVar10 = (int)(piStack_68 + 2);
          piVar10[1] = (int)puVar2;
          *puVar2 = piVar10;
          do {
            ExclusiveAccess(piVar9);
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = *piVar9 + 1;
          disableIRQinterrupts();
          piVar10[8] = piVar10[8] | 0x100;
          if ((piVar10[8] << 0x1a < 0) && (-1 < piVar10[8] << 0x16)) {
            queue_interrupt_part_0(iVar11 + 0x20,piVar10);
          }
          fuse_put_request(iVar11,piVar10);
          return uVar13;
        }
      }
      else {
        piVar10[0x1d] = -5;
        uVar13 = uVar12;
      }
      if (-1 < piVar10[8] << 0x15) {
        iVar4 = *piVar10;
        piVar7 = (int *)piVar10[1];
        *(int **)(iVar4 + 4) = piVar7;
        *piVar7 = iVar4;
        *piVar10 = (int)piVar10;
        piVar10[1] = (int)piVar10;
      }
      request_end(iVar11,piVar10);
      return uVar13;
    }
    piVar10[0x1d] = -5;
    if (piVar10[0xb] == 0x15) {
      piVar10[0x1d] = -7;
    }
    request_end(iVar11,piVar10);
  } while( true );
  while( true ) {
    ppuVar5 = (undefined4 **)(puVar3 + 4);
    puVar3 = (undefined4 *)puVar3[4];
    uVar13 = uVar13 + 1;
    if (puVar3 == (undefined4 *)0x0) break;
    if (param_4 - 0x30 >> 4 == uVar13) break;
  }
  *(undefined4 **)(iVar11 + 0x58) = puVar3;
  puStack_5c = puVar2;
  *ppuVar5 = (undefined4 *)0x0;
  puVar2 = puStack_5c;
  if (*(int *)(iVar11 + 0x58) == 0) {
    *(int *)(iVar11 + 0x60) = iVar11 + 0x48;
  }
  uStack_50 = uStack_50 + uVar13 * 0x10;
  uStack_58 = uVar13;
  uVar12 = fuse_copy_one(iStack_6c,&uStack_50,0x28);
  if (uVar12 == 0) {
    uVar12 = fuse_copy_one(iStack_6c,&uStack_58,8);
    goto joined_r0xc04e0b42;
  }
  if (puVar2 != (undefined4 *)0x0) {
    do {
      if (uVar12 == 0) {
        uVar12 = fuse_copy_one(iStack_6c,puVar2,0x10);
      }
      puVar3 = (undefined4 *)puVar2[4];
      kfree(puVar2);
      puVar2 = puVar3;
joined_r0xc04e0b42:
    } while (puVar2 != (undefined4 *)0x0);
    fuse_copy_finish(iStack_6c);
    if (uVar12 == 0) {
      return uStack_50;
    }
    return uVar12;
  }
LAB_c04e09e0:
  fuse_copy_finish(iStack_6c);
  return uVar12;
}
