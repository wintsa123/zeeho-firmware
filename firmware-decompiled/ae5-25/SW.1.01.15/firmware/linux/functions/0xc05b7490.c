// 功能：功能未能确认；存储卡的读取路径（mmc_ioctl_cdrom_read_data），调用 __memzero、arm_copy_from_user、__kmalloc。
// 名称：mmc_ioctl_cdrom_read_data
// 地址：0xc05b7490
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
mmc_ioctl_cdrom_read_data(int *param_1,undefined *param_2,undefined1 *param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r5;
  longlong lVar11;
  undefined8 uVar12;
  int iStack_78;
  uint uStack_74;
  byte bStack_6e;
  byte bStack_6d;
  byte bStack_6c;
  byte abStack_68 [12];
  char cStack_5c;
  char cStack_5b;

  uVar9 = param_4 - 0x530c;
  puVar6 = param_2;
  if (uVar9 < 9) {
    puVar6 = &DAT_c06f0904 + uVar9 * 4;
    unaff_r5 = *(uint *)(&DAT_c06f0904 + uVar9 * 4);
  }
  if (uVar9 < 9) {
    uVar9 = *(uint *)(puVar6 + 0x24);
  }
  else {
    unaff_r5 = 0;
    uVar9 = unaff_r5;
  }
  puVar6 = *(undefined **)(((uint)&iStack_78 & 0xffffe000) + 8);
  if (param_2 < (undefined *)0xfffffffa && param_2 + 6 <= puVar6) {
    puVar6 = (undefined *)0x0;
  }
  if (puVar6 != (undefined *)0x0) {
    pbVar5 = &bStack_6e;
    iVar3 = 6;
LAB_c05b7698:
    __memzero(pbVar5,iVar3);
    return 0xfffffff2;
  }
  iVar3 = arm_copy_from_user(&bStack_6e,param_2,6);
  pbVar5 = abStack_68 + -iVar3;
  if (iVar3 != 0) goto LAB_c05b7698;
  uVar10 = ((short)(ushort)bStack_6e * 0x3c + (uint)bStack_6d) * 0x4b + (bStack_6c - 0x96);
  if ((int)uVar10 < 0) {
    return 0xffffffea;
  }
  uStack_74 = unaff_r5;
  iVar3 = __kmalloc(unaff_r5,0x24080c0);
  *(int *)(param_3 + 0xc) = iVar3;
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  __memzero(abStack_68,0x40);
  param_3[0x1c] = 2;
  uVar2 = (undefined1)(uVar10 >> 0x10);
  uVar1 = (ushort)((uVar10 & 0xff) << 8) | (ushort)(uVar10 >> 8) & 0xff;
  *(byte **)(param_3 + 0x18) = abStack_68;
  iStack_78 = *param_1;
  __memzero(param_3,0xc);
  param_3[2] = 0;
  param_3[1] = (char)(uVar9 << 2);
  *(undefined2 *)(param_3 + 6) = 0;
  *(uint *)(param_3 + 0x10) = unaff_r5;
  *param_3 = 0xbe;
  param_3[3] = uVar2;
  *(ushort *)(param_3 + 4) = uVar1;
  param_3[8] = 1;
  if (unaff_r5 == 0x930) {
    param_3[9] = 0xf8;
    lVar11 = (**(code **)(iStack_78 + 0x3c))(param_1,param_3);
    iVar3 = (int)lVar11;
  }
  else {
    if (unaff_r5 == 0x920) {
      param_3[9] = 0x58;
    }
    else {
      param_3[9] = 0x10;
    }
    lVar11 = (**(code **)(iStack_78 + 0x3c))(param_1,param_3);
    iVar3 = (int)lVar11;
  }
  if (iVar3 == 0) {
LAB_c05b75b4:
    uVar4 = *(undefined4 *)(param_3 + 0xc);
    puVar8 = *(undefined **)(((uint)&iStack_78 & 0xffffe000) + 8);
    puVar7 = param_2 + unaff_r5;
    puVar6 = puVar7;
    if (!CARRY4((uint)param_2,unaff_r5)) {
      puVar6 = puVar7 + (-1 - (int)puVar8);
    }
    uVar12 = CONCAT44(puVar6,uStack_74);
    if (!CARRY4((uint)param_2,unaff_r5) && puVar7 <= puVar8) {
      puVar8 = (undefined *)0x0;
    }
    if (puVar8 == (undefined *)0x0) {
      uVar12 = arm_copy_to_user(param_2,uVar4,unaff_r5);
      uVar4 = *(undefined4 *)(param_3 + 0xc);
    }
    uVar9 = (uint)((ulonglong)uVar12 >> 0x20);
    uStack_74 = (uint)uVar12;
    if (uStack_74 == 0) {
      lVar11 = (ulonglong)uVar9 << 0x20;
    }
    else {
      lVar11 = CONCAT44(uVar9,0xfffffff2);
    }
  }
  else {
    if (((((abStack_68[2] & 0xf) == 5) && (cStack_5c == ' ')) && (cStack_5b == '\0')) &&
       (lVar11 = cdrom_switch_blocksize(param_1,unaff_r5), (int)lVar11 == 0)) {
      *(undefined4 *)(param_3 + 0x18) = 0;
      iVar3 = *param_1;
      __memzero(param_3,0xc);
      param_3[2] = 0;
      *(undefined2 *)(param_3 + 6) = 0;
      *param_3 = 0x28;
      param_3[3] = uVar2;
      *(ushort *)(param_3 + 4) = uVar1;
      *(uint *)(param_3 + 0x10) = unaff_r5;
      param_3[8] = 1;
      uVar9 = (**(code **)(iVar3 + 0x3c))(param_1,param_3);
      uVar12 = cdrom_switch_blocksize(param_1,unaff_r5);
      uVar9 = uVar9 | (uint)uVar12;
      lVar11 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar9);
      if (uVar9 == 0) goto LAB_c05b75b4;
    }
    uVar4 = *(undefined4 *)(param_3 + 0xc);
  }
  kfree(uVar4,(int)((ulonglong)lVar11 >> 0x20));
  return (int)lVar11;
}
