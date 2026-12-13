// 功能：功能未能确认；可见对 xfrm_policy_alloc、validate_tmpl_part_0 的调用。
// 名称：xfrm_policy_construct.constprop.0
// 地址：0xc06945c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_policy_construct_constprop_0(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;

  iVar1 = xfrm_policy_alloc(&DAT_c082e2c8,0x24000c0);
  if (iVar1 == 0) {
    *param_3 = -0xc;
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x34) = param_1[0x26];
  *(undefined4 *)(iVar1 + 0x38) = param_1[0x27];
  puVar6 = (undefined4 *)(iVar1 + 0x44);
  puVar9 = param_1;
  do {
    puVar5 = puVar9;
    puVar10 = puVar6;
    puVar9 = puVar5 + 4;
    uVar8 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar10 = *puVar5;
    puVar10[1] = uVar8;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar6 = puVar10 + 4;
  } while (puVar9 != param_1 + 0xc);
  uVar3 = puVar5[5];
  puVar10[4] = *puVar9;
  puVar10[5] = uVar3;
  puVar6 = (undefined4 *)(iVar1 + 0x80);
  puVar9 = param_1 + 0xe;
  do {
    puVar10 = puVar9 + 4;
    uVar3 = puVar9[1];
    uVar4 = puVar9[2];
    uVar8 = puVar9[3];
    *puVar6 = *puVar9;
    puVar6[1] = uVar3;
    puVar6[2] = uVar4;
    puVar6[3] = uVar8;
    puVar6 = puVar6 + 4;
    puVar9 = puVar10;
  } while (puVar10 != param_1 + 0x1e);
  *(undefined1 *)(iVar1 + 0x115) = *(undefined1 *)((int)param_1 + 0xa1);
  *(undefined1 *)(iVar1 + 0x116) = *(undefined1 *)((int)param_1 + 0xa2);
  *(undefined2 *)(iVar1 + 0x118) = *(undefined2 *)(param_1 + 10);
  if ((*(int *)(param_2 + 0x40) == 0) || (*(char *)(*(int *)(param_2 + 0x40) + 4) == '\0')) {
    *(undefined1 *)(iVar1 + 0x114) = 0;
    puVar7 = *(ushort **)(param_2 + 0x14);
    if (puVar7 == (ushort *)0x0) {
      *(undefined1 *)(iVar1 + 0x117) = 0;
LAB_c06946c6:
      iVar2 = *(int *)(param_2 + 0x54);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0x3c) = 0;
        *(undefined4 *)(iVar1 + 0x40) = 0;
        return iVar1;
      }
      uVar3 = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar1 + 0x40) = uVar3;
      return iVar1;
    }
    uVar11 = *puVar7 - 4 >> 6;
    if (*puVar7 - 4 < 0x1c0) {
      iVar2 = validate_tmpl_part_0(uVar11,puVar7 + 2);
      if (iVar2 == 0) {
        copy_templates(iVar1,puVar7 + 2,uVar11);
        goto LAB_c06946c6;
      }
      goto LAB_c06946a4;
    }
  }
  iVar2 = -0x16;
LAB_c06946a4:
  *param_3 = iVar2;
  *(undefined1 *)(iVar1 + 0xe8) = 1;
  xfrm_policy_destroy(iVar1);
  return 0;
}
