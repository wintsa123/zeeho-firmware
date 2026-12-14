// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp、FUN_000204c8、strchr、FUN_000c3ae8，使用字符串 "Line %d: failed to parse \'%s\'."，并访问全局量 DAT_000ee194，根据条件分支处理。
// 名称：FUN_0001de04
// 地址：0x1de04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001de04(int param_1,char *param_2,int param_3)

{
  size_t __n;
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  iVar2 = param_3;
  do {
    pcVar3 = (char *)(&DAT_000ee194)[iVar5 * 7];
    __n = strlen(pcVar3);
    iVar1 = strncmp(param_2,pcVar3,__n);
    if ((iVar1 == 0) && (param_2[__n] == '=')) {
      iVar2 = (*(code *)(&DAT_000ee198)[iVar5 * 7])
                        (&DAT_000ee194 + iVar5 * 7,param_1,param_3,param_2 + __n + 1,__n,pcVar3,
                         iVar2);
      if (iVar2 < 0) {
        FUN_000204c8(5,"Line %d: failed to parse \'%s\'.",param_3,param_2);
        iVar2 = -1;
      }
      else if (iVar2 == 1) {
        return 1;
      }
      uVar4 = (&DAT_000ee1ac)[iVar5 * 7];
      if (uVar4 == 0x8000) {
        *(undefined4 *)(param_1 + 0x1ac) = 1;
      }
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | uVar4;
      return iVar2;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x86);
  iVar2 = strncmp(param_2,"tx_queue_",9);
  if (iVar2 == 0) {
    pcVar3 = strchr(param_2,0x3d);
    if (pcVar3 == (char *)0x0) {
      if (-1 < param_3) {
        return -1;
      }
      pcVar3 = "Line %d: invalid line %s";
      goto LAB_0001def2;
    }
    *pcVar3 = '\0';
    iVar2 = FUN_000c3ae8(param_1 + 0x218,param_2,pcVar3 + 1);
    if (iVar2 != 0) {
      pcVar3 = "Line %d: invalid TX queue item";
      goto LAB_0001df10;
    }
  }
  iVar2 = strncmp(param_2,"wmm_ac_",7);
  if (iVar2 == 0) {
    pcVar3 = strchr(param_2,0x3d);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      iVar2 = FUN_000c398c(param_1 + 0x1c8,param_2,pcVar3 + 1);
      if (iVar2 == 0) {
        return 0;
      }
      pcVar3 = "Line %d: invalid WMM AC item";
LAB_0001df10:
      FUN_000204c8(5,pcVar3,param_3);
      return -1;
    }
    if (param_3 < 0) {
      return -1;
    }
    pcVar3 = "Line %d: invalid line \'%s\'";
  }
  else {
    if (param_3 < 0) {
      return -1;
    }
    pcVar3 = "Line %d: unknown global field \'%s\'.";
  }
LAB_0001def2:
  FUN_000204c8(5,pcVar3,param_3,param_2);
  return -1;
}
