// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086b34、FUN_000860b8，使用字符串 ": unrecognized option:"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_00086128
// 地址：0x86128
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00086128(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *extraout_r3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 *local_30;
  undefined4 *local_2c;
  char *pcStack_28;

  if ((DAT_000d91f4 == 0) || (DAT_000d9de4 != 0)) {
    DAT_000d9de4 = 0;
    DAT_000dafe0 = 0;
    DAT_000d91f4 = 1;
  }
  if (((int)param_1 <= DAT_000d91f4) ||
     (pcVar3 = (char *)param_2[DAT_000d91f4], pcVar3 == (char *)0x0)) {
    return -1;
  }
  if (*pcVar3 != '-') {
    if (*param_3 == '-') {
      DAT_000d91f4 = DAT_000d91f4 + 1;
      DAT_000dafdc = pcVar3;
      return 1;
    }
    return -1;
  }
  if (pcVar3[1] == '\0') {
    return -1;
  }
  if ((pcVar3[1] == '-') && (pcVar3[2] == '\0')) {
    DAT_000d91f4 = DAT_000d91f4 + 1;
    return -1;
  }
  if (DAT_000dafe0 == 0) {
    DAT_000dafe0 = 1;
  }
  local_30 = param_1;
  local_2c = param_2;
  pcStack_28 = param_3;
  iVar1 = FUN_00086b34(&local_30,pcVar3 + DAT_000dafe0,4);
  bVar7 = iVar1 < 0;
  puVar4 = extraout_r3;
  if (bVar7) {
    puVar4 = (undefined4 *)0xfffd;
    iVar1 = 1;
  }
  if (bVar7) {
    local_30 = puVar4;
  }
  iVar6 = param_2[DAT_000d91f4] + DAT_000dafe0;
  DAT_000dafe0 = DAT_000dafe0 + iVar1;
  if (*(char *)(param_2[DAT_000d91f4] + DAT_000dafe0) == '\0') {
    DAT_000d91f4 = DAT_000d91f4 + 1;
    DAT_000dafe0 = 0;
  }
  if ((*param_3 == '-') || (*param_3 == '+')) {
    param_3 = param_3 + 1;
  }
  iVar5 = 0;
  local_2c = (undefined4 *)0x0;
  do {
    iVar2 = FUN_00086b34(&local_2c,param_3 + iVar5);
    if (iVar2 < 1) {
      iVar5 = iVar5 + 1;
      if (iVar2 == 0) {
        if (local_2c != local_30) goto LAB_0008625a;
        break;
      }
    }
    else {
      iVar5 = iVar5 + iVar2;
    }
  } while (local_2c != local_30);
  if (local_30 == (undefined4 *)0x3a) {
LAB_0008625a:
    if (*param_3 == ':') {
      DAT_000dafe4 = local_30;
      return 0x3f;
    }
    if (DAT_000d91f0 == 0) {
      DAT_000dafe4 = local_30;
      return 0x3f;
    }
    pcVar3 = ": unrecognized option: ";
  }
  else {
    if (param_3[iVar5] != ':') {
      return (int)local_30;
    }
    DAT_000dafdc = (char *)0x0;
    if ((param_3[iVar5 + 1] != ':') || (DAT_000dafe0 != 0)) {
      DAT_000dafdc = (char *)(param_2[DAT_000d91f4] + DAT_000dafe0);
      DAT_000dafe0 = 0;
      DAT_000d91f4 = DAT_000d91f4 + 1;
    }
    if (DAT_000d91f4 <= (int)param_1) {
      return (int)local_30;
    }
    if (*param_3 == ':') {
      DAT_000dafe4 = local_30;
      return 0x3a;
    }
    if (DAT_000d91f0 == 0) {
      DAT_000dafe4 = local_30;
      return 0x3f;
    }
    pcVar3 = ": option requires an argument: ";
  }
  DAT_000dafe4 = local_30;
  FUN_000860b8(*param_2,pcVar3,iVar6,iVar1);
  return 0x3f;
}
