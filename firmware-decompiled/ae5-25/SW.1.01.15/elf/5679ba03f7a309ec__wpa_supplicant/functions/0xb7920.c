// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、strncmp、FUN_0001f814、FUN_000541a8、FUN_0001eaba，使用字符串 "FIRST"，并访问全局量 LAB_000b79ac，根据条件分支处理。
// 名称：FUN_000b7920
// 地址：0xb7920
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b7920(int *param_1,char *param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  char *pcVar15;
  byte *pbVar16;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [28];

  if (*(int *)(*param_1 + 0x60) == 0) {
    return -1;
  }
  iVar7 = strcmp(param_2,"FIRST");
  if (iVar7 == 0) {
    puVar12 = (undefined1 *)0x0;
    uVar13 = 0;
  }
  else {
    iVar7 = strncmp(param_2,"NEXT-",5);
    if (iVar7 == 0) {
      iVar7 = FUN_0001f814(param_2 + 5,auStack_48);
      if (iVar7 < 0) {
        return -1;
      }
      uVar13 = 1;
    }
    else {
      iVar7 = FUN_0001f814(param_2,auStack_48);
      if (iVar7 < 0) {
        return -1;
      }
      uVar13 = 0;
    }
    puVar12 = auStack_48;
  }
  pbVar8 = (byte *)FUN_000541a8(*(undefined4 *)(*param_1 + 0x60),puVar12,uVar13);
  if (pbVar8 == (byte *)0x0) {
    return -1;
  }
  uVar14 = (uint)pbVar8[0xdb];
  if (uVar14 != 0) {
    for (iVar7 = *(int *)*param_1; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x18)) {
      iVar11 = FUN_0001eaba(iVar7,pbVar8);
      if (iVar11 != 0) goto LAB_000b79ac;
    }
    FUN_000204c8(2,
                 "P2P: Could not find any BSS with p2p_dev_addr %02x:%02x:%02x:%02x:%02x:%02x, hence override group_capab from 0x%x to 0"
                 ,*pbVar8,pbVar8[1],pbVar8[2],pbVar8[3],pbVar8[4],pbVar8[5],uVar14);
    uVar14 = 0;
  }
LAB_000b79ac:
  bVar1 = pbVar8[1];
  bVar2 = *pbVar8;
  bVar3 = pbVar8[5];
  bVar4 = pbVar8[2];
  bVar5 = pbVar8[3];
  bVar6 = pbVar8[4];
  pcVar9 = (char *)FUN_0007494c(pbVar8 + 6,auStack_40,0x15);
  uVar14 = snprintf(param_3,0x1000,
                    "%02x:%02x:%02x:%02x:%02x:%02x\npri_dev_type=%s\ndevice_name=%s\nmanufacturer=%s\nmodel_name=%s\nmodel_number=%s\nserial_number=%s\nconfig_methods=0x%x\ndev_capab=0x%x\ngroup_capab=0x%x\nlevel=%d\n"
                    ,(uint)bVar2,(uint)bVar1,(uint)bVar4,(uint)bVar5,(uint)bVar6,(uint)bVar3,pcVar9,
                    (char *)(pbVar8 + 0xe),(char *)(pbVar8 + 0x2f),(char *)(pbVar8 + 0x70),
                    (char *)(pbVar8 + 0x91),(char *)(pbVar8 + 0xb2),(uint)*(ushort *)(pbVar8 + 0xd8)
                    ,(uint)pbVar8[0xda],uVar14,*(int *)(pbVar8 + 0xd4));
  if (0xfff < uVar14) {
    return 0;
  }
  pcVar9 = param_3 + uVar14;
  pbVar16 = pbVar8 + 0xdc;
  for (uVar14 = 0; pcVar15 = param_3 + (0x1000 - (int)pcVar9),
      uVar14 < *(uint *)(pbVar8 + 0x15c) >> 3; uVar14 = uVar14 + 1) {
    pcVar10 = (char *)FUN_0007494c(pbVar16,auStack_40,0x15);
    pcVar10 = (char *)snprintf(pcVar9,(size_t)pcVar15,"sec_dev_type=%s\n",pcVar10);
    if (((int)pcVar10 < 0) || (pbVar16 = pbVar16 + 8, pcVar15 <= pcVar10)) goto LAB_000b7a70;
    pcVar9 = pcVar9 + (int)pcVar10;
  }
  iVar7 = FUN_0004f620(param_1,pbVar8,0);
  if (iVar7 != 0) {
    pcVar10 = (char *)snprintf(pcVar9,(size_t)pcVar15,"persistent=%d\n",*(int *)(iVar7 + 8));
    if (((int)pcVar10 < 0) || (pcVar15 <= pcVar10)) goto LAB_000b7a70;
    pcVar9 = pcVar9 + (int)pcVar10;
  }
  iVar7 = FUN_000541dc(pbVar8,pcVar9,param_3 + (0x1000 - (int)pcVar9));
  if ((-1 < iVar7) && (pcVar9 = pcVar9 + iVar7, *(int *)(pbVar8 + 0x18c) != 0)) {
    pcVar15 = (char *)snprintf(pcVar9,(size_t)(param_3 + (0x1000 - (int)pcVar9)),"vendor_elems=");
    if ((-1 < (int)pcVar15) && (pcVar15 < param_3 + (0x1000 - (int)pcVar9))) {
      pcVar9 = pcVar9 + (int)pcVar15;
      iVar7 = FUN_0001faa0(pcVar9,param_3 + (0x1000 - (int)pcVar9),
                           *(undefined4 *)(*(int *)(pbVar8 + 0x18c) + 8),
                           *(undefined4 *)(*(int *)(pbVar8 + 0x18c) + 4));
      pcVar9 = pcVar9 + iVar7;
      pcVar15 = (char *)snprintf(pcVar9,(size_t)(param_3 + (0x1000 - (int)pcVar9)),"\n");
      if ((-1 < (int)pcVar15) && (pcVar15 < param_3 + (0x1000 - (int)pcVar9))) {
        pcVar9 = pcVar9 + (int)pcVar15;
      }
    }
  }
LAB_000b7a70:
  return (int)pcVar9 - (int)param_3;
}
