// 功能：功能未能确认；NAND的读取路径（nand_do_read_ops），调用 pfn_valid、nand_transfer_oob、nand_wait_ready。
// 名称：nand_do_read_ops
// 地址：0xc05af644
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nand_do_read_ops(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  int iStack_64;
  size_t sStack_60;
  void *pvStack_58;
  uint uStack_50;
  void *pvStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_3c;
  uint uStack_34;

  uVar3 = *(uint *)(param_1 + 0x2a8);
  uVar7 = *(uint *)(param_1 + 0x20);
  if (*param_5 != 1) {
    uVar7 = *(uint *)(param_1 + 0x1c);
  }
  uStack_48 = param_5[1];
  uStack_34 = param_3 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff);
  if (-1 < (int)(uVar3 - 0x20)) {
    uStack_34 = uStack_34 | param_4 >> (uVar3 - 0x20 & 0xff);
  }
  uStack_3c = param_5[3];
  (**(code **)(param_1 + 0x254))(param_1,uStack_34);
  uVar4 = *(uint *)(param_1 + 0x29c);
  uVar3 = 0;
  iVar9 = param_5[7];
  uVar5 = uVar4 - 0x20;
  bVar10 = -1 < (int)uVar5;
  uStack_44 = param_3 >> (uVar4 & 0xff) | param_4 << (0x20 - uVar4 & 0xff);
  if (bVar10) {
    uVar5 = param_4 >> (uVar5 & 0xff);
  }
  if (bVar10) {
    uStack_44 = uStack_44 | uVar5;
  }
  sStack_60 = *(size_t *)(param_1 + 0x14);
  uVar4 = uStack_44 & *(uint *)(param_1 + 0x2b8);
  bVar11 = iVar9 != 0;
  pvStack_4c = (void *)param_5[6];
  uStack_50 = sStack_60 - 1 & param_3;
  bVar10 = false;
LAB_c05af706:
  iVar8 = *(int *)(param_1 + 0xdc);
  uVar5 = sStack_60 - uStack_50;
  if (uStack_48 <= sStack_60 - uStack_50) {
    uVar5 = uStack_48;
  }
  if (uVar5 == sStack_60) {
    if ((*(uint *)(param_1 + 0x294) & 0x100000) != 0) {
      if ((pvStack_4c < (void *)0xc0000000) || (_DAT_c0842508 <= pvStack_4c)) goto LAB_c05af720;
      iVar6 = pfn_valid((int)pvStack_4c + 0x40000000U >> 0xc);
      if (iVar9 == 0 && *(uint *)(param_1 + 700) == uStack_44) goto LAB_c05af96a;
      if (iVar6 != 0) {
        pvStack_58 = pvStack_4c;
        bVar1 = false;
        goto LAB_c05af73e;
      }
      goto LAB_c05af732;
    }
    if (iVar9 != 0 || *(uint *)(param_1 + 700) != uStack_44) {
      pvStack_58 = pvStack_4c;
      bVar1 = false;
      goto LAB_c05af73e;
    }
  }
  else {
LAB_c05af720:
    if (iVar9 != 0 || *(uint *)(param_1 + 700) != uStack_44) {
LAB_c05af732:
      bVar1 = true;
      pvStack_58 = *(void **)(*(int *)(param_1 + 0x558) + 8);
LAB_c05af73e:
      iStack_64 = 0;
      do {
        (**(code **)(param_1 + 0x268))(param_1,0,0,uVar4);
        if (*param_5 == 2) {
          uVar2 = (**(code **)(param_1 + 0x530))(param_1,param_1,pvStack_58,bVar11,uVar4);
        }
        else if ((uVar5 == sStack_60) ||
                (((uint)(iVar9 == 0) & *(uint *)(param_1 + 0x294) >> 0xc) == 0)) {
          uVar2 = (**(code **)(param_1 + 0x538))(param_1,param_1,pvStack_58,bVar11,uVar4);
        }
        else {
          uVar2 = (**(code **)(param_1 + 0x53c))(param_1,param_1,uStack_50,uVar5,pvStack_58,uVar4);
        }
        if ((int)uVar2 < 0) {
          if (bVar1) {
            *(undefined4 *)(param_1 + 700) = 0xffffffff;
          }
          goto LAB_c05af880;
        }
        if (uVar3 < uVar2) {
          uVar3 = uVar2;
        }
        if (bVar1) {
          if ((((*(uint *)(param_1 + 0x294) & 0x1000) == 0 && iVar9 == 0) &&
              (*(int *)(param_1 + 0xdc) == iVar8)) && (*param_5 != 2)) {
            *(uint *)(param_1 + 700) = uStack_44;
            *(uint *)(param_1 + 0x2c0) = uVar2;
          }
          else {
            *(undefined4 *)(param_1 + 700) = 0xffffffff;
          }
          mmiocpy(pvStack_4c,(void *)(*(int *)(*(int *)(param_1 + 0x558) + 8) + uStack_50),uVar5);
        }
        if (iVar9 != 0) {
          uVar2 = uStack_3c;
          if (uVar7 <= uStack_3c) {
            uVar2 = uVar7;
          }
          if (uVar2 != 0) {
            uStack_3c = uStack_3c - uVar2;
            iVar9 = nand_transfer_oob(param_1,iVar9,param_5);
          }
        }
        if (*(int *)(param_1 + 0x294) << 0x17 < 0) {
          if (*(int *)(param_1 + 0x264) != 0) {
            nand_wait_ready(param_1);
            goto LAB_c05af7d4;
          }
          (*DAT_c078d1b8)(*(undefined4 *)(param_1 + 0x290));
          iVar6 = *(int *)(param_1 + 0xdc);
        }
        else {
LAB_c05af7d4:
          iVar6 = *(int *)(param_1 + 0xdc);
        }
        if (iVar6 == iVar8) goto LAB_c05af81e;
        iVar6 = iStack_64 + 1;
        if (*(int *)(param_1 + 0x4e8) <= iVar6) goto LAB_c05af9d2;
        if (*(code **)(param_1 + 0x288) == (code *)0x0) {
          uVar2 = 0xffffffa1;
          goto LAB_c05af880;
        }
        uVar2 = (**(code **)(param_1 + 0x288))(param_1,iVar6);
        if ((int)uVar2 < 0) goto LAB_c05af880;
        *(int *)(param_1 + 0xdc) = iVar8;
        iStack_64 = iVar6;
      } while( true );
    }
  }
LAB_c05af96a:
  iVar9 = 0;
  uStack_48 = uStack_48 - uVar5;
  mmiocpy(pvStack_4c,(void *)(*(int *)(*(int *)(param_1 + 0x558) + 8) + uStack_50),uVar5);
  if (uVar3 < *(uint *)(param_1 + 0x2c0)) {
    uVar3 = *(uint *)(param_1 + 0x2c0);
  }
  goto LAB_c05af996;
LAB_c05af9d2:
  bVar10 = true;
LAB_c05af81e:
  uStack_48 = uStack_48 - uVar5;
  if (iStack_64 != 0) {
    if (*(int *)(param_1 + 0x4e8) < 1) {
      uVar2 = 0xffffffea;
    }
    else if (*(code **)(param_1 + 0x288) == (code *)0x0) {
      uVar2 = 0xffffffa1;
    }
    else {
      uVar2 = (**(code **)(param_1 + 0x288))(param_1,0);
      if (-1 < (int)uVar2) goto LAB_c05af996;
    }
LAB_c05af880:
    (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
    param_5[2] = param_5[1] - uStack_48;
    if (iVar9 != 0) {
      param_5[4] = param_5[3] - uStack_3c;
    }
    return uVar2;
  }
LAB_c05af996:
  pvStack_4c = (void *)((int)pvStack_4c + uVar5);
  if (uStack_48 == 0) {
    (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
    param_5[2] = param_5[1];
    if (iVar9 != 0) {
      param_5[4] = param_5[3] - uStack_3c;
    }
    if (bVar10) {
      uVar3 = 0xffffffb6;
    }
    return uVar3;
  }
  uStack_44 = uStack_44 + 1;
  uVar4 = *(uint *)(param_1 + 0x2b8) & uStack_44;
  if (uVar4 == 0) {
    uStack_34 = uStack_34 + 1;
    (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
    (**(code **)(param_1 + 0x254))(param_1,uStack_34);
  }
  sStack_60 = *(size_t *)(param_1 + 0x14);
  uStack_50 = 0;
  goto LAB_c05af706;
}
