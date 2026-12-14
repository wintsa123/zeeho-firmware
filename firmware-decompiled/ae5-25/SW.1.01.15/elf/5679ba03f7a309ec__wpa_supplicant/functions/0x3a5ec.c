// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN_0002fad8、FUN_000204c8、FUN_0002028a，使用字符串 "peer="，并访问全局量 LAB_0003a626，根据条件分支处理。
// 名称：FUN_0003a5ec
// 地址：0x3a5ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a5ec(int param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_3c [24];

  *(undefined4 *)(param_1 + 0xfb4) = 0;
  pcVar2 = strstr(param_2," peer=");
  if (pcVar2 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar3 = atoi(pcVar2 + 6);
  iVar3 = FUN_0002fad8(*(undefined4 *)(param_1 + 0xf84),iVar3);
  if (iVar3 == 0) {
    pcVar2 = "DPP: Could not find bootstrapping info for the identified peer";
LAB_0003a626:
    FUN_000204c8(3,pcVar2);
    return 0xffffffff;
  }
  pcVar2 = strstr(param_2," tcp_port=");
  if (pcVar2 == (char *)0x0) {
    iVar4 = 0x22cc;
  }
  else {
    iVar4 = atoi(pcVar2 + 10);
  }
  __ptr = (void *)FUN_0002028a(param_2," tcp_addr=");
  bVar1 = false;
  if (__ptr != (void *)0x0) {
    iVar5 = FUN_000211f6(__ptr,auStack_3c);
    free(__ptr);
    if (iVar5 != 0) {
      return 0xffffffff;
    }
    bVar1 = true;
  }
  pcVar2 = strstr(param_2," own=");
  iVar5 = 0;
  if (pcVar2 != (char *)0x0) {
    iVar5 = atoi(pcVar2 + 5);
    iVar5 = FUN_0002fad8(*(undefined4 *)(param_1 + 0xf84),iVar5);
    if (iVar5 == 0) {
      pcVar2 = "DPP: Could not find bootstrapping info for the identified local entry";
      goto LAB_0003a626;
    }
    if (*(undefined4 **)(iVar3 + 0xf0) != *(undefined4 **)(iVar5 + 0xf0)) {
      FUN_000204c8(3,"DPP: Mismatching curves in bootstrapping info (peer=%s own=%s)",
                   **(undefined4 **)(iVar3 + 0xf0),**(undefined4 **)(iVar5 + 0xf0));
      return 0xffffffff;
    }
  }
  pcVar2 = strstr(param_2," role=");
  if (pcVar2 == (char *)0x0) {
LAB_0003a79c:
    uVar9 = 2;
  }
  else {
    pcVar2 = pcVar2 + 6;
    iVar6 = strncmp(pcVar2,"configurator",0xc);
    if (iVar6 == 0) goto LAB_0003a79c;
    iVar6 = strncmp(pcVar2,"enrollee",8);
    if (iVar6 == 0) {
      uVar9 = 1;
    }
    else {
      iVar6 = strncmp(pcVar2,"either",6);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
      uVar9 = 3;
    }
  }
  pcVar2 = strstr(param_2," netrole=");
  if (pcVar2 != (char *)0x0) {
    iVar6 = strncmp(pcVar2 + 9,"ap",2);
    if (iVar6 == 0) {
      uVar8 = 1;
      goto LAB_0003a700;
    }
    iVar6 = strncmp(pcVar2 + 9,"configurator",0xc);
    if (iVar6 == 0) {
      uVar8 = 2;
      goto LAB_0003a700;
    }
  }
  uVar8 = 0;
LAB_0003a700:
  *(undefined4 *)(param_1 + 0xfa8) = uVar8;
  pcVar2 = strstr(param_2," neg_freq=");
  iVar6 = 0;
  if (pcVar2 != (char *)0x0) {
    iVar6 = atoi(pcVar2 + 10);
  }
  if ((!bVar1) && (*(int *)(param_1 + 0xf88) != 0)) {
    FUN_000257a0(&LAB_00039ee4_1,param_1,0);
    FUN_000257a0(0x3af3d,param_1,0);
    FUN_000257a0(&LAB_000391e4_1,param_1,0);
    FUN_000257a0(0x39115,param_1,0);
    FUN_000257a0(&LAB_0003a994_1,param_1,0);
    FUN_000c7c1c(param_1);
    FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
    *(undefined4 *)(param_1 + 0xf88) = 0;
  }
  iVar5 = FUN_00030d6c(*(undefined4 *)(param_1 + 0xf84),param_1,iVar3,iVar5,uVar9,iVar6,
                       *(undefined4 *)(param_1 + 0xd48),*(undefined2 *)(param_1 + 0xd4c));
  if (iVar5 != 0) {
    iVar7 = FUN_0002cf3c(iVar5,param_2);
    if (-1 < iVar7) {
      *(int *)(iVar5 + 0x184) = iVar6;
      iVar6 = FUN_0003907a((undefined4 *)(iVar3 + 0x14));
      if (iVar6 == 0) {
        *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined2 *)(iVar5 + 0x5c) = *(undefined2 *)(iVar3 + 0x18);
      }
      if (bVar1) {
        uVar9 = FUN_00038c90(*(undefined4 *)(param_1 + 0xf84),iVar5,auStack_3c,iVar4,
                             *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x32c),0,param_1,param_1,
                             0x39b15);
        return uVar9;
      }
      *(int *)(param_1 + 0xf88) = iVar5;
      uVar9 = FUN_00039224(param_1);
      return uVar9;
    }
    FUN_0002d0bc(iVar5);
  }
  return 0xffffffff;
}
