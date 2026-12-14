// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_0007f1c4、FUN_0001faa0、FUN_0007ef92，使用字符串 "No"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00081bf8
// 地址：0x81bf8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_00081bf8(int param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  char *param7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  char *param10;
  char *param11;
  int local_3c;

  if (param_1 != 0) {
    if (*(char *)(param_1 + 2) == '\0') {
      pcVar7 = "No";
    }
    else {
      pcVar7 = "Yes";
    }
    if (*(char *)(param_1 + 3) == '\0') {
      pcVar6 = "No";
    }
    else {
      pcVar6 = "Yes";
    }
    if (*(char *)(param_1 + 4) == '\0') {
      pcVar1 = "No";
    }
    else {
      pcVar1 = "Yes";
    }
    if (*(char *)(param_1 + 0x54) == '\0') {
      pcVar9 = "No";
    }
    else {
      pcVar9 = "Yes";
    }
    pcVar8 = "Not-Active";
    if (*(char *)(param_1 + 1) != '\0') {
      pcVar8 = "Active";
    }
    uVar2 = snprintf(param_2,param_3,
                     "PAE KaY status=%s\nAuthenticated=%s\nSecured=%s\nFailed=%s\nActor Priority=%u\nKey Server Priority=%u\nIs Key Server=%s\nNumber of Keys Distributed=%u\nNumber of Keys Received=%u\nMKA Hello Time=%u\n"
                     ,pcVar8,pcVar7,pcVar6,pcVar1,(uint)*(byte *)(param_1 + 0xd),
                     (uint)*(byte *)(param_1 + 0x16),pcVar9,*(int *)(param_1 + 0x70) - 1,
                     *(uint *)(param_1 + 0x74),*(uint *)(param_1 + 0x2c));
    if ((-1 < (int)uVar2) && (uVar2 < param_3)) {
      pcVar7 = (char *)FUN_0007f1c4(param_1 + 5);
      pcVar6 = (char *)(param_3 - uVar2);
      uVar3 = snprintf(param_2 + uVar2,(size_t)pcVar6,"actor_sci=%s\n",pcVar7);
      if ((int)uVar3 < 0) {
        return pcVar6;
      }
      if (param_3 <= uVar3) {
        return pcVar6;
      }
      pcVar6 = param_2 + uVar2 + uVar3;
      pcVar1 = param_2 + (param_3 - (int)pcVar6);
      pcVar7 = (char *)FUN_0007f1c4(param_1 + 0xe);
      uVar2 = snprintf(pcVar6,(size_t)pcVar1,"key_server_sci=%s\n",pcVar7);
      if ((int)uVar2 < 0) {
        return pcVar1;
      }
      if (param_3 <= uVar2) {
        return pcVar1;
      }
      piVar10 = *(int **)(param_1 + 0x90);
      pcVar6 = pcVar6 + uVar2;
      local_3c = 0;
      while( true ) {
        if (piVar10 == (int *)(param_1 + 0x90)) {
          return pcVar6 + -(int)param_2;
        }
        pcVar7 = param_2 + (param_3 - (int)pcVar6);
        uVar2 = snprintf(pcVar6,(size_t)pcVar7,"participant_idx=%d\nckn=",local_3c);
        if ((int)uVar2 < 0) {
          return pcVar7;
        }
        if (param_3 <= uVar2) {
          return pcVar7;
        }
        pcVar6 = pcVar6 + uVar2;
        iVar4 = FUN_0001faa0(pcVar6,param_2 + (param_3 - (int)pcVar6),piVar10 + -0x1a,piVar10[-0x12]
                            );
        pcVar6 = pcVar6 + iVar4;
        pcVar1 = (char *)FUN_0007ef92(piVar10 + 0x24);
        if (*(char *)((int)piVar10 + -0x1f) == '\0') {
          pcVar9 = "No";
        }
        else {
          pcVar9 = "Yes";
        }
        if (*(char *)((int)piVar10 + -0x1e) == '\0') {
          pcVar8 = "No";
        }
        else {
          pcVar8 = "Yes";
        }
        if (*(char *)((int)piVar10 + -0x1d) == '\0') {
          param7 = "No";
        }
        else {
          param7 = "Yes";
        }
        uVar2 = 0;
        for (piVar5 = (int *)piVar10[-4]; piVar10 + -4 != piVar5; piVar5 = (int *)*piVar5) {
          uVar2 = uVar2 + 1;
        }
        uVar3 = 0;
        for (piVar5 = (int *)piVar10[-2]; piVar10 + -2 != piVar5; piVar5 = (int *)*piVar5) {
          uVar3 = uVar3 + 1;
        }
        if (*(char *)((int)piVar10 + 0x77) == '\0') {
          param10 = "No";
        }
        else {
          param10 = "Yes";
        }
        if (*(char *)((int)piVar10 + 0x7a) == '\0') {
          param11 = "No";
        }
        else {
          param11 = "Yes";
        }
        uVar2 = snprintf(pcVar6,(size_t)(param_2 + (param_3 - (int)pcVar6)),
                         "\nmi=%s\nmn=%u\nactive=%s\nparticipant=%s\nretain=%s\nlive_peers=%u\npotential_peers=%u\nis_key_server=%s\nis_elected=%s\n"
                         ,pcVar1,piVar10[0x27],pcVar9,pcVar8,param7,uVar2,uVar3,param10,param11);
        if ((int)uVar2 < 0) break;
        if (param_3 <= uVar2) {
          return pcVar7;
        }
        pcVar6 = pcVar6 + uVar2;
        piVar10 = (int *)*piVar10;
        local_3c = local_3c + 1;
      }
      return pcVar7;
    }
  }
  return (char *)0x0;
}
