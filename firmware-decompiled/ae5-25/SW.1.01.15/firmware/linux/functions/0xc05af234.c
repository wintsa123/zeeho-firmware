// 功能：功能未能确认；NAND的写入路径（nand_do_write_ops），调用 nand_check_wp_part_0、pfn_valid、nand_fill_oob。
// 名称：nand_do_write_ops
// 地址：0xc05af234
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nand_do_write_ops(int param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  size_t sVar6;
  size_t __n;
  uint uVar7;
  int iVar8;
  void *__src;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  uint uStack_60;
  uint uStack_54;
  int iStack_50;
  uint uStack_40;
  uint uStack_3c;

  uVar4 = *(uint *)(param_1 + 0x1c);
  uVar7 = param_5[1];
  uVar1 = *(uint *)(param_1 + 0x20);
  param_5[2] = 0;
  if (*param_5 != 1) {
    uVar1 = uVar4;
  }
  uStack_3c = param_5[3];
  __src = (void *)param_5[6];
  iStack_50 = param_5[7];
  if (uVar7 == 0) {
    return 0;
  }
  uVar4 = *(int *)(param_1 + 0x2c4) - 1;
  if ((((int)uVar4 >> 0x1f & param_4) != 0 || (uVar4 & param_3) != 0) || ((uVar4 & uVar7) != 0)) {
    printk(&DAT_c076e800,"nand_do_write_ops");
    return -0x16;
  }
  uVar4 = *(uint *)(param_1 + 0x2a8);
  iVar8 = *(int *)(param_1 + 0x14);
  uVar5 = uVar4 - 0x20;
  bVar10 = -1 < (int)uVar5;
  if (bVar10) {
    uVar5 = (int)param_4 >> (uVar5 & 0xff);
  }
  uStack_40 = param_3 >> (uVar4 & 0xff) | param_4 << (0x20 - uVar4 & 0xff);
  if (bVar10) {
    uStack_40 = uStack_40 | uVar5;
  }
  (**(code **)(param_1 + 0x254))(param_1);
  if ((*(int *)(param_1 + 0x294) << 0x15 < 0) || (iVar2 = nand_check_wp_part_0(param_1), iVar2 == 0)
     ) {
    uVar4 = *(uint *)(param_1 + 0x29c);
    uVar5 = *(uint *)(param_1 + 700);
    uVar9 = uVar4 - 0x20;
    uStack_54 = param_3 >> (uVar4 & 0xff) | param_4 << (0x20 - uVar4 & 0xff);
    if (-1 < (int)uVar9) {
      uStack_54 = uStack_54 | (int)param_4 >> (uVar9 & 0xff);
    }
    uVar9 = uVar5 >> (0x20 - uVar4 & 0xff) |
            ((int)uVar5 >> 0x1f) << (uVar4 & 0xff) | uVar5 << (uVar9 & 0xff);
    uVar5 = uVar5 << (uVar4 & 0xff);
    uVar4 = (1 << (*(int *)(param_1 + 0x2a0) - uVar4 & 0xff)) - 1;
    uStack_60 = uStack_54 & *(uint *)(param_1 + 0x2b8);
    if (((int)((uVar9 - param_4) - (uint)(uVar5 < param_3)) < 0 ==
         (SBORROW4(uVar9,param_4) != SBORROW4(uVar9 - param_4,(uint)(uVar5 < param_3)))) &&
       (iVar2 = param_4 + CARRY4(param_3,param_5[1]), bVar10 = uVar5 < param_3 + param_5[1],
       (int)((uVar9 - iVar2) - (uint)bVar10) < 0 !=
       (SBORROW4(uVar9,iVar2) != SBORROW4(uVar9 - iVar2,(uint)bVar10)))) {
      *(undefined4 *)(param_1 + 700) = 0xffffffff;
    }
    if (((iStack_50 == 0) || (param_5[5] == 0)) || ((uint)(param_5[3] + param_5[5]) <= uVar1)) {
      bVar10 = iStack_50 != 0;
      param_3 = iVar8 - 1U & param_3;
      do {
        sVar6 = *(uint *)(param_1 + 0x14);
        bVar12 = uVar4 <= uStack_60;
        if (uStack_60 != uVar4) {
          bVar12 = uVar7 <= sVar6;
        }
        bVar12 = !bVar12;
        bVar11 = sVar6 == uVar7;
        if (sVar6 <= uVar7) {
          bVar11 = param_3 == 0;
        }
        uVar5 = sVar6;
        if (bVar11) {
          if ((*(uint *)(param_1 + 0x294) & 0x100000) != 0) {
            __n = sVar6;
            if (((void *)0xbfffffff < __src) && (__src < _DAT_c0842508)) {
              iVar8 = pfn_valid((int)__src + 0x40000000U >> 0xc);
              if (iVar8 != 0) goto LAB_c05af4ae;
              uVar5 = *(size_t *)(param_1 + 0x14);
            }
            goto LAB_c05af3c0;
          }
LAB_c05af4ae:
          param_3 = 0;
          pvVar3 = __src;
          if (iStack_50 != 0) goto LAB_c05af4b6;
LAB_c05af3f0:
          if (*(size_t *)(param_1 + 0x1c) != 0) {
            mmioset(*(void **)(param_1 + 0x4f0),0xff,*(size_t *)(param_1 + 0x1c));
          }
        }
        else {
          __n = sVar6 - param_3;
          if ((int)uVar7 <= (int)(sVar6 - param_3)) {
            __n = uVar7;
          }
LAB_c05af3c0:
          *(undefined4 *)(param_1 + 700) = 0xffffffff;
          pvVar3 = *(void **)(*(int *)(param_1 + 0x558) + 8);
          if (uVar5 != 0) {
            mmioset(pvVar3,0xff,uVar5);
            pvVar3 = *(void **)(*(int *)(param_1 + 0x558) + 8);
          }
          mmiocpy((void *)((int)pvVar3 + param_3),__src,__n);
          bVar12 = false;
          pvVar3 = *(void **)(*(int *)(param_1 + 0x558) + 8);
          sVar6 = __n;
          if (iStack_50 == 0) goto LAB_c05af3f0;
LAB_c05af4b6:
          uVar5 = uStack_3c;
          if (uVar1 <= uStack_3c) {
            uVar5 = uVar1;
          }
          uStack_3c = uStack_3c - uVar5;
          iStack_50 = nand_fill_oob(param_1,iStack_50,uVar5,param_5);
        }
        iVar8 = (**(code **)(param_1 + 0x27c))
                          (param_1,param_1,param_3,sVar6,pvVar3,bVar10,uStack_60,bVar12,
                           *param_5 == 2);
        if ((iVar8 != 0) || (uVar7 = uVar7 - sVar6, uVar7 == 0)) goto LAB_c05af4d4;
        __src = (void *)((int)__src + sVar6);
        uStack_54 = uStack_54 + 1;
        uStack_60 = uStack_54 & *(uint *)(param_1 + 0x2b8);
        param_3 = 0;
        if (uStack_60 == 0) {
          uStack_40 = uStack_40 + 1;
          (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
          (**(code **)(param_1 + 0x254))(param_1,uStack_40);
        }
      } while( true );
    }
    iVar8 = -0x16;
  }
  else {
    iVar8 = -5;
  }
LAB_c05af4e2:
  (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
  return iVar8;
LAB_c05af4d4:
  param_5[2] = param_5[1] - uVar7;
  if (iStack_50 != 0) {
    param_5[4] = param_5[3];
  }
  goto LAB_c05af4e2;
}
