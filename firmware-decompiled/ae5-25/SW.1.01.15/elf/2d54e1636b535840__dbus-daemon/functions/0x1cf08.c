// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029030、FUN_0002fb48、FUN_00026e48、FUN_000269c8、FUN_00028a1c，操作全局量 LAB_0001cf76、LAB_0001cf96，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001cf08
// 地址：0x1cf08
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0001cf08(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,int *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  byte bVar5;
  int iVar6;
  undefined1 auStack_38 [20];

  if (param_5 == param_6) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_00029030(param_7);
    bVar1 = false;
    if (iVar2 != 0) {
      bVar1 = true;
    }
  }
  bVar5 = 0;
  *param_8 = 0;
  iVar2 = FUN_0002fb48(param_1 + 4);
  if (iVar2 == 0) {
    return 0;
  }
  do {
    while( true ) {
      iVar6 = *(int *)(iVar2 + 8);
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == *(int *)(param_1 + 4)) break;
      if (*(int *)(iVar6 + 4) == 1) goto LAB_0001cf76;
joined_r0x0001d06c:
      if (iVar2 == 0) {
        return bVar5;
      }
    }
    if (*(int *)(iVar6 + 4) != 1) {
      return bVar5;
    }
    iVar2 = 0;
LAB_0001cf76:
    if ((*(int *)(iVar6 + 0xc) != 0) &&
       (iVar3 = FUN_00026e48(param_7), iVar3 != *(int *)(iVar6 + 0xc))) goto joined_r0x0001d06c;
    if (bVar1) {
      if ((-1 < (int)((uint)*(byte *)(iVar6 + 8) << 0x1f)) ||
         ((int)((uint)*(byte *)(iVar6 + 0x24) << 0x1f) < 0)) goto LAB_0001cf96;
      goto joined_r0x0001d06c;
    }
    if ((-1 < (int)((uint)*(byte *)(iVar6 + 8) << 0x1f)) &&
       ((int)((uint)*(byte *)(iVar6 + 0x24) << 0x1f) < 0)) goto joined_r0x0001d06c;
LAB_0001cf96:
    iVar3 = FUN_000269c8(param_7);
    if (iVar3 == 0) {
LAB_0001cfae:
      if ((*(int *)(iVar6 + 0x10) != 0) && (iVar3 = FUN_00028a1c(param_7), iVar3 != 0)) {
        pcVar4 = (char *)FUN_00028a1c(param_7);
        iVar3 = strcmp(pcVar4,*(char **)(iVar6 + 0x10));
        if (iVar3 != 0) goto joined_r0x0001d06c;
      }
      if (*(int *)(iVar6 + 0x14) != 0) {
        iVar3 = FUN_00028c1c(param_7);
        if (iVar3 == 0) {
          if ((int)((uint)*(byte *)(iVar6 + 8) << 0x1f) < 0) goto joined_r0x0001d0da;
        }
        else {
          pcVar4 = (char *)FUN_00028c1c(param_7);
          iVar3 = strcmp(pcVar4,*(char **)(iVar6 + 0x14));
          if (iVar3 != 0) goto joined_r0x0001d06c;
        }
      }
      if ((*(int *)(iVar6 + 0x18) != 0) && (iVar3 = FUN_00028d70(param_7), iVar3 != 0)) {
        pcVar4 = (char *)FUN_00028d70(param_7);
        iVar3 = strcmp(pcVar4,*(char **)(iVar6 + 0x18));
        if (iVar3 != 0) goto joined_r0x0001d06c;
      }
      if ((*(int *)(iVar6 + 0x1c) != 0) && (iVar3 = FUN_00028f04(param_7), iVar3 != 0)) {
        pcVar4 = (char *)FUN_00028f04(param_7);
        iVar3 = strcmp(pcVar4,*(char **)(iVar6 + 0x1c));
        if (iVar3 != 0) goto joined_r0x0001d06c;
      }
      if (*(int *)(iVar6 + 0x20) != 0) {
        if (param_4 == 0) {
          iVar3 = FUN_00029784(param_7);
        }
        else {
          FUN_00030994(auStack_38);
          iVar3 = FUN_0001d4d4(param_2,auStack_38);
          if (iVar3 == 0) goto joined_r0x0001d06c;
          iVar3 = FUN_0001de9c(iVar3,param_4);
        }
        if (iVar3 == 0) goto joined_r0x0001d06c;
      }
      bVar5 = *(byte *)(iVar6 + 8) & 1;
      *param_8 = *param_8 + 1;
      goto joined_r0x0001d06c;
    }
    if (param_3 != 0) {
      if ((-1 < (int)((uint)*(byte *)(iVar6 + 8) << 0x1f)) &&
         (-1 < (int)((uint)*(byte *)(iVar6 + 0x24) << 0x1e))) goto joined_r0x0001d06c;
      goto LAB_0001cfae;
    }
    if ((-1 < (int)((uint)*(byte *)(iVar6 + 8) << 0x1f)) || ((*(byte *)(iVar6 + 0x24) & 3) != 2))
    goto LAB_0001cfae;
joined_r0x0001d0da:
    if (iVar2 == 0) {
      return bVar5;
    }
  } while( true );
}
