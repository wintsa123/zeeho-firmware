// 功能：解析 args。
// 名称：parse_args
// 地址：0xc042f29c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc042f4d2) */
/* WARNING: Removing unreachable block (ram,0xc042f542) */
/* WARNING: Removing unreachable block (ram,0xc042f512) */
/* WARNING: Removing unreachable block (ram,0xc042f530) */
/* WARNING: Removing unreachable block (ram,0xc042f3d8) */
/* WARNING: Removing unreachable block (ram,0xc042f3e0) */
/* WARNING: Removing unreachable block (ram,0xc042f412) */
/* WARNING: Removing unreachable block (ram,0xc042f560) */

byte * parse_args(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                 short param_5,short param_6,undefined4 param_7,code *param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  int iVar13;
  byte bVar14;
  bool bVar15;
  byte *pbStack_38;

  pbVar1 = (byte *)skip_spaces(param_2);
  bVar9 = *pbVar1;
  if (bVar9 == 0) {
    pbStack_38 = (byte *)0x0;
  }
  else {
    pbStack_38 = (byte *)0x0;
    do {
      if (bVar9 == 0x22) {
        uVar10 = (uint)pbVar1[1];
        pbVar1 = pbVar1 + 1;
        iVar3 = -1;
        pbVar12 = (byte *)0x0;
        iVar13 = 0;
        pbVar5 = pbVar1;
        if (uVar10 == 0) {
LAB_c042f352:
          bVar9 = pbVar5[iVar3];
          bVar15 = bVar9 == 0x22;
          if (bVar15) {
            bVar9 = 0;
          }
          if (bVar15) {
            pbVar5[iVar3] = bVar9;
          }
        }
        else {
          bVar9 = 1;
LAB_c042f2fc:
          iVar6 = 0;
          iVar3 = 0;
          pbVar1 = pbVar5;
          bVar14 = bVar9;
          while( true ) {
            pbVar1 = pbVar1 + 1;
            if (((iVar6 != 0) || (iVar7 = iVar3, uVar10 != 0x3d)) && (iVar7 = iVar6, uVar10 == 0x22)
               ) {
              bVar14 = bVar14 ^ 1;
            }
            uVar10 = (uint)*pbVar1;
            iVar13 = iVar3 + 1;
            if ((uVar10 == 0) || (((bVar14 ^ 1) & 1 & (byte)(&DAT_c06e3e60)[uVar10] >> 5) != 0))
            break;
            iVar6 = iVar7;
            iVar3 = iVar13;
          }
          if (iVar7 == 0) {
            pbVar12 = (byte *)0x0;
LAB_c042f350:
            if (bVar9 != 0) goto LAB_c042f352;
          }
          else {
            pbVar12 = pbVar5 + iVar7 + 1;
            pbVar5[iVar7] = 0;
            if (pbVar5[iVar7 + 1] != 0x22) goto LAB_c042f350;
            pbVar12 = pbVar12 + 1;
            if (pbVar5[iVar3] == 0x22) {
              pbVar5[iVar3] = 0;
            }
          }
        }
        if (*pbVar1 != 0) {
LAB_c042f362:
          *pbVar1 = 0;
          pbVar1 = pbVar5 + iVar13 + 1;
        }
        pbVar2 = (byte *)skip_spaces(pbVar1);
        pbVar1 = pbVar5;
        if (pbVar12 == (byte *)0x0) goto LAB_c042f37a;
      }
      else {
        uVar10 = (uint)*pbVar1;
        if (uVar10 != 0) {
          bVar9 = (&DAT_c06e3e60)[uVar10] & 0x20;
          pbVar5 = pbVar1;
          if (((&DAT_c06e3e60)[uVar10] & 0x20) == 0) goto LAB_c042f2fc;
          iVar13 = 0;
          pbVar12 = (byte *)0x0;
          goto LAB_c042f362;
        }
        pbVar2 = (byte *)skip_spaces(pbVar1);
LAB_c042f37a:
        if (((*pbVar1 == 0x2d) && (pbVar1[1] == 0x2d)) && (pbVar1[2] == 0)) {
          if (pbStack_38 == (byte *)0x0) {
            return pbVar2;
          }
          return pbStack_38;
        }
        pbVar12 = (byte *)0x0;
      }
      if (param_4 != 0) {
        iVar13 = 0;
        puVar11 = param_3;
        do {
          iVar13 = iVar13 + 1;
          iVar3 = parameq(pbVar1,*puVar11);
          if (iVar3 != 0) {
            if ((int)*(char *)((int)puVar11 + 0xe) < (int)param_5 ||
                (int)param_6 < (int)*(char *)((int)puVar11 + 0xe)) goto LAB_c042f420;
            if ((pbVar12 == (byte *)0x0) && (-1 < *(int *)puVar11[2] << 0x1f)) {
              pbVar5 = &DAT_ffffffea;
              pbVar12 = &DAT_c07556d8;
              goto LAB_c042f444;
            }
            if (puVar11[1] == 0) {
              puVar4 = &DAT_c0808fd8;
            }
            else {
              puVar4 = (undefined4 *)(puVar11[1] + 0x98);
            }
            mutex_lock(puVar4);
            if ((int)((uint)*(byte *)((int)puVar11 + 0xf) << 0x1f) < 0) {
              printk(&DAT_c074e390,*puVar11);
              add_taint(6,0);
            }
            pbVar5 = (byte *)(**(code **)(puVar11[2] + 4))(pbVar12,puVar11);
            puVar4 = (undefined4 *)(puVar11[1] + 0x98);
            if (puVar11[1] == 0) {
              puVar4 = &DAT_c0808fd8;
            }
            mutex_unlock(puVar4);
            goto LAB_c042f40c;
          }
          puVar11 = puVar11 + 5;
        } while (param_4 != iVar13);
      }
      if (param_8 == (code *)0x0) {
LAB_c042f51a:
        printk(&DAT_c074e3e8,param_1,pbVar1);
        pbVar5 = (byte *)0xfffffffe;
LAB_c042f450:
        pbStack_38 = pbVar5;
      }
      else {
        pbVar5 = (byte *)(*param_8)(pbVar1,pbVar12,param_1,param_7);
LAB_c042f40c:
        if (pbVar5 != (byte *)0x0) {
          if ((int)pbVar5 < 1) {
            if (pbVar5 == &DAT_ffffffe4) {
              pbVar8 = &DAT_c07556d8;
              if (pbVar12 != (byte *)0x0) {
                pbVar8 = pbVar12;
              }
              printk(&DAT_c074e408,param_1,pbVar8,pbVar1);
              goto LAB_c042f450;
            }
            if (pbVar5 == (byte *)0xfffffffe) goto LAB_c042f51a;
          }
          if (pbVar12 == (byte *)0x0) {
            pbVar12 = &DAT_c07556d8;
          }
LAB_c042f444:
          printk(&DAT_c074e434,param_1,pbVar12,pbVar1);
          goto LAB_c042f450;
        }
      }
LAB_c042f420:
      bVar9 = *pbVar2;
      pbVar1 = pbVar2;
    } while (bVar9 != 0);
  }
  return pbStack_38;
}
