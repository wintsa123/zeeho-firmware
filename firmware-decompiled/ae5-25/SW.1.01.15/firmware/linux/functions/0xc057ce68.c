// 功能：功能未能确认；检查 param_2 与掩码 4 按位与的结果是否为零。
// 名称：gckHARDWARE_Flush
// 地址：0xc057ce68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_Flush(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  uVar8 = param_2 & 0x20;
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x10);
  if ((int)(param_2 << 0x1f) < 0) {
    if (iVar5 != 0) goto LAB_c057cf58;
    if (-1 < (int)(param_2 << 0x1e)) {
      if ((int)(param_2 << 0x1d) < 0) {
        uVar9 = 6;
        goto LAB_c057cfa2;
      }
      uVar9 = 2;
      goto LAB_c057cf72;
    }
    uVar9 = 7;
    uVar6 = 3;
LAB_c057ce8c:
    if ((param_2 & 4) != 0) goto LAB_c057cfa2;
    iVar7 = 0;
    uVar9 = uVar6;
LAB_c057ce98:
    if (((uint)(iVar5 == 1) & param_2 >> 3) != 0) {
      uVar9 = uVar9 | 8;
    }
LAB_c057ceac:
    uVar1 = *(uint *)(param_1 + 0x30) & 0x4000;
    if (uVar1 == 0) {
      iVar2 = 0x18;
    }
    else {
      iVar2 = 8;
    }
    if (iVar7 != 0) {
      iVar2 = iVar2 + 8;
    }
  }
  else {
    if ((int)(param_2 << 0x1e) < 0) {
      uVar9 = 5;
      uVar6 = 1;
      if (iVar5 == 0) goto LAB_c057ce8c;
    }
    else if (((int)(param_2 << 0x1d) < 0) && (uVar9 = 4, iVar5 == 0)) {
LAB_c057cfa2:
      iVar7 = 0x10;
      goto LAB_c057ce98;
    }
LAB_c057cf58:
    if (((uint)(iVar5 == 1) & param_2 >> 3) != 0) {
      uVar9 = 8;
      iVar7 = 0;
      goto LAB_c057ceac;
    }
    uVar9 = 0;
LAB_c057cf72:
    uVar6 = 0;
    if (uVar8 == 0 && uVar9 == 0) goto LAB_c057cf44;
    uVar1 = *(uint *)(param_1 + 0x30) & 0x4000;
    if (uVar1 == 0) {
      iVar5 = 0x18;
      iVar2 = 0x10;
    }
    else {
      iVar5 = 8;
      iVar2 = 0;
    }
    iVar7 = 0;
    if (uVar9 != 0) {
      iVar7 = 0;
      iVar2 = iVar5;
    }
  }
  if (uVar8 != 0) {
    iVar2 = iVar2 + 8;
  }
  uVar6 = iVar2 + 0x10;
  if (param_3 != (undefined4 *)0x0) {
    if (*param_4 < uVar6) {
      return 0xfffffff5;
    }
    if (uVar1 == 0) {
      *param_3 = 0x8010e02;
      param_3[1] = 0x701;
      param_3[2] = 0x48000000;
      param_3[3] = 0x701;
      param_3 = param_3 + 4;
    }
    puVar4 = param_3;
    if (uVar9 != 0) {
      puVar4 = param_3 + 2;
      *param_3 = 0x8010e03;
      param_3[1] = uVar9;
    }
    puVar3 = puVar4;
    if (iVar7 != 0) {
      puVar3 = puVar4 + 2;
      *puVar4 = 0x8010e03;
      puVar4[1] = iVar7;
    }
    puVar4 = puVar3;
    if (uVar8 != 0) {
      puVar4 = puVar3 + 2;
      *puVar3 = 0x8010594;
      puVar3[1] = 1;
    }
    *puVar4 = 0x8010e02;
    puVar4[1] = 0x701;
    puVar4[2] = 0x48000000;
    puVar4[3] = 0x701;
  }
LAB_c057cf44:
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar6;
  }
  return 0;
}
