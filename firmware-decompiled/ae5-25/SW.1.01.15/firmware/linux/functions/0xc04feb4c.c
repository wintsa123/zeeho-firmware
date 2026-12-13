// 功能：功能未能确认；可见对 ipc_parse_version、shmctl_down 的调用。
// 名称：sys_shmctl
// 地址：0xc04feb4c
// 组件：Linux
// 反编译器：Ghidra 12.2

char * sys_shmctl(uint param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 auStack_20 [3];
  uint uStack_14;

  if ((int)(param_2 | param_1) < 0) {
switchD_c04feb7a_caseD_4:
    return &DAT_ffffffea;
  }
  uStack_14 = param_2;
  uVar2 = ipc_parse_version(&uStack_14);
  iVar7 = *(int *)(*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x334) + 8);
  switch(uStack_14) {
  case 0:
  case 1:
    auStack_20[0] = uVar2;
    pcVar3 = (char *)shmctl_down(iVar7,param_1,uStack_14,param_3);
    return pcVar3;
  case 2:
  case 3:
  case 0xd:
  case 0xe:
    auStack_20[0] = param_3;
    pcVar3 = (char *)shmctl_nolock(iVar7,param_1,uStack_14,uVar2);
    return pcVar3;
  default:
    goto switchD_c04feb7a_caseD_4;
  case 0xb:
  case 0xc:
    break;
  }
  pcVar3 = (char *)ipc_obtain_object_check(iVar7 + 100,param_1);
  if ((char *)0xfffff000 < pcVar3) {
    return pcVar3;
  }
  if (*pcVar3 != '\0') {
    return (char *)0xffffffd5;
  }
  iVar7 = ns_capable(*(undefined4 *)(iVar7 + 0xf8),0xe);
  if (iVar7 == 0) {
    iVar7 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
    iVar5 = *(int *)(iVar7 + 0x308);
    if ((*(int *)(iVar5 + 0x14) == *(int *)(pcVar3 + 0xc)) ||
       (*(int *)(iVar5 + 0x14) == *(int *)(pcVar3 + 0x14))) {
      if (uStack_14 != 0xb) {
        iVar7 = *(int *)(pcVar3 + 0x28);
        goto LAB_c04fec0c;
      }
      if (*(int *)(*(int *)(iVar7 + 0x338) + 0x220) != 0) {
        iVar7 = *(int *)(pcVar3 + 0x28);
        goto LAB_c04fec70;
      }
    }
    pcVar3 = (char *)0xffffffff;
  }
  else {
    iVar7 = *(int *)(pcVar3 + 0x28);
    if (uStack_14 == 0xb) {
      iVar5 = *(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x308);
LAB_c04fec70:
      uVar2 = *(undefined4 *)(iVar5 + 100);
      pcVar4 = (char *)shmem_lock(iVar7,1,uVar2);
      if (pcVar4 != (char *)0x0) {
        return pcVar4;
      }
      if (-1 < (int)((uint)*(ushort *)(pcVar3 + 0x1c) << 0x15)) {
        *(undefined4 *)(pcVar3 + 0x48) = uVar2;
        *(ushort *)(pcVar3 + 0x1c) = *(ushort *)(pcVar3 + 0x1c) | 0x400;
        return (char *)0x0;
      }
    }
    else {
LAB_c04fec0c:
      if ((int)((uint)*(ushort *)(pcVar3 + 0x1c) << 0x15) < 0) {
        shmem_lock(iVar7,0,*(undefined4 *)(pcVar3 + 0x48));
        piVar6 = (int *)(iVar7 + 0x18);
        pcVar3[0x48] = '\0';
        pcVar3[0x49] = '\0';
        pcVar3[0x4a] = '\0';
        pcVar3[0x4b] = '\0';
        *(ushort *)(pcVar3 + 0x1c) = *(ushort *)(pcVar3 + 0x1c) & 0xfbff;
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        shmem_unlock_mapping(*(undefined4 *)(iVar7 + 0x8c));
        fput(iVar7);
        return (char *)0x0;
      }
    }
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}
