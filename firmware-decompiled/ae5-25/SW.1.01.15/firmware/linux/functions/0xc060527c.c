// 功能：为报告添加字段：分配 hid_field 与 usage/value 数组，设置 report ID、类型与标志并挂入 report 的字段链表，失败打印错误。
// 名称：hid_add_field
// 地址：0xc060527c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hid_add_field(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  bool bVar20;

  iVar2 = hid_register_report(*(undefined4 *)(param_1 + 0x1b0f0),param_2,
                              *(undefined4 *)(param_1 + 0x1c));
  if (iVar2 == 0) {
    dev_err(*(int *)(param_1 + 0x1b0f0) + 0xc88,"hid_register_report failed\n");
    return 0xffffffff;
  }
  uVar8 = *(uint *)(param_1 + 4);
  if ((int)uVar8 < 0) {
    if ((int)*(uint *)(param_1 + 8) < (int)uVar8) goto LAB_c0605444;
  }
  else if (*(uint *)(param_1 + 8) < uVar8) {
LAB_c0605444:
    if (_DAT_c084b0a8 == 0) {
      return 0xffffffff;
    }
    printk(&DAT_c077de5c,"drivers/hid/hid-core.c",uVar8,*(undefined4 *)(param_1 + 8));
    return 0xffffffff;
  }
  iVar17 = *(int *)(iVar2 + 0x414);
  uVar8 = *(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x20) + iVar17;
  *(uint *)(iVar2 + 0x414) = uVar8;
  if (uVar8 < 0xfff9) {
    uVar8 = *(uint *)(param_1 + 0x1b0cc);
    if (uVar8 != 0) {
      uVar4 = *(uint *)(param_1 + 0x24);
      if (uVar8 < uVar4) {
        uVar8 = uVar4;
      }
      if (*(int *)(iVar2 + 0x410) == 0x100) {
        dev_err(*(int *)(iVar2 + 0x418) + 0xc88,"too many fields in report\n");
      }
      else {
        puVar5 = (undefined4 *)__kmalloc((uVar4 + 0x15 + uVar8 * 5) * 4,0x24080c0);
        if (puVar5 != (undefined4 *)0x0) {
          puVar19 = puVar5 + 0x15;
          iVar6 = *(int *)(iVar2 + 0x410);
          puVar9 = puVar19 + uVar8 * 5;
          *(int *)(iVar2 + 0x410) = iVar6 + 1;
          puVar5[0x12] = iVar6;
          *(undefined4 **)(iVar2 + (iVar6 + 4) * 4) = puVar5;
          iVar6 = *(int *)(param_1 + 0x1b0ec);
          iVar18 = *(int *)(param_1 + 0x1b0f0);
          puVar5[10] = puVar9;
          iVar6 = iVar6 + -1;
          bVar20 = -1 < iVar6;
          puVar5[0x11] = iVar2;
          if (bVar20) {
            puVar9 = (undefined4 *)(param_1 + 0x1b000);
          }
          puVar5[3] = puVar19;
          if (bVar20) {
            puVar9 = puVar9 + 0x37;
          }
          iVar2 = iVar6;
          if (bVar20) {
            do {
              iVar13 = iVar2 + -1;
              if (*(int *)(*(int *)(iVar18 + 0x10) + puVar9[iVar2] * 0xc) == 0) {
                uVar3 = *(undefined4 *)(*(int *)(iVar18 + 0x10) + puVar9[iVar2] * 0xc + 4);
                goto LAB_c060536c;
              }
              iVar2 = iVar13;
            } while (iVar13 != -1);
            uVar3 = 0;
LAB_c060536c:
            *puVar5 = uVar3;
            iVar2 = iVar6;
            do {
              piVar1 = puVar9 + iVar2;
              iVar2 = iVar2 + -1;
              if (*(int *)(*(int *)(iVar18 + 0x10) + *piVar1 * 0xc) == 2) {
                uVar3 = *(undefined4 *)(*(int *)(iVar18 + 0x10) + *piVar1 * 0xc + 4);
                goto LAB_c0605398;
              }
            } while (iVar2 != -1);
            uVar3 = 0;
LAB_c0605398:
            puVar5[1] = uVar3;
            do {
              piVar1 = puVar9 + iVar6;
              iVar6 = iVar6 + -1;
              if (*(int *)(*(int *)(iVar18 + 0x10) + *piVar1 * 0xc) == 1) {
                uVar3 = *(undefined4 *)(*(int *)(iVar18 + 0x10) + *piVar1 * 0xc + 4);
                goto LAB_c06053c0;
              }
            } while (iVar6 != -1);
            uVar3 = 0;
          }
          else {
            uVar3 = 0;
            *puVar5 = 0;
            puVar5[1] = 0;
          }
LAB_c06053c0:
          iVar2 = 0;
          uVar4 = 0;
          puVar5[2] = uVar3;
          while( true ) {
            uVar10 = uVar4;
            if (*(uint *)(param_1 + 0x1b0cc) <= uVar4) {
              uVar10 = *(uint *)(param_1 + 0x1b0cc) - 1;
            }
            iVar6 = param_1 + uVar10 * 4;
            *(undefined4 *)((int)puVar19 + iVar2) = *(undefined4 *)(iVar6 + 0xcc);
            *(undefined4 *)(puVar5[3] + iVar2 + 4) = *(undefined4 *)(iVar6 + 0xf0cc);
            iVar6 = puVar5[3] + iVar2;
            iVar2 = iVar2 + 0x14;
            *(uint *)(iVar6 + 8) = uVar4;
            uVar4 = uVar4 + 1;
            if (uVar8 == uVar4) break;
            puVar19 = (undefined4 *)puVar5[3];
          }
          uVar7 = *(undefined4 *)(param_1 + 0x20);
          uVar11 = *(undefined4 *)(param_1 + 0x24);
          uVar3 = *(undefined4 *)(param_1 + 4);
          uVar15 = *(undefined4 *)(param_1 + 0xc);
          puVar5[4] = uVar8;
          puVar5[9] = param_2;
          uVar16 = *(undefined4 *)(param_1 + 8);
          uVar14 = *(undefined4 *)(param_1 + 0x10);
          puVar5[7] = uVar7;
          uVar7 = *(undefined4 *)(param_1 + 0x14);
          uVar12 = *(undefined4 *)(param_1 + 0x18);
          puVar5[0xb] = uVar3;
          puVar5[5] = param_3;
          puVar5[6] = iVar17;
          puVar5[8] = uVar11;
          puVar5[0xc] = uVar16;
          puVar5[0xd] = uVar15;
          puVar5[0xe] = uVar14;
          puVar5[0xf] = uVar7;
          puVar5[0x10] = uVar12;
          return 0;
        }
      }
    }
    uVar3 = 0;
  }
  else {
    dev_err(*(int *)(param_1 + 0x1b0f0) + 0xc88,"report is too long\n");
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
