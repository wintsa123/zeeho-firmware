// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000adfbc、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 DAT_000dddec，根据条件分支处理。
// 名称：FUN_000ae180
// 地址：0xae180
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_000ae180(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  undefined1 auStack_e0 [8];
  char *local_d8;
  undefined1 auStack_c8 [8];
  undefined *local_c0;
  undefined1 *local_a4;
  undefined1 auStack_8c [28];
  undefined4 local_70;

  memset(auStack_8c,0,0x74);
  iVar4 = *param_1;
  local_70 = 9;
  if (iVar4 == 9 || iVar4 == 4) {
    if (*param_2 == 3) {
      return 1;
    }
    local_c0 = (undefined *)param_1[2];
    if (local_c0 == (undefined *)0x0) {
      local_c0 = &DAT_000dddec;
    }
    pcVar3 = (char *)param_1[3];
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      local_a4 = (undefined1 *)0x0;
    }
    else {
      local_d8 = pcVar3;
      local_a4 = auStack_e0;
    }
    iVar4 = FUN_000adfbc(auStack_8c,param_2,auStack_c8);
    if (iVar4 != 0) {
      if (param_1[10] == 0) {
        return 0;
      }
      iVar4 = FUN_000ae180(param_1[10],param_2);
      if (iVar4 == 0) {
        return 0;
      }
    }
  }
  else {
    if (iVar4 == 3) {
      return (uint)(*param_2 != 3);
    }
    if (iVar4 != 2) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar2,"Unimplemented block at %s:%d\n","relaxng.c",0xef5);
      return 0;
    }
    iVar4 = FUN_000ae180(param_1[6],param_2);
    if (iVar4 == 1) {
      return 0;
    }
  }
  if (*param_2 != 9 && *param_2 != 4) {
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar2,"Unimplemented block at %s:%d\n","relaxng.c",0xf14);
    return 0;
  }
  local_c0 = (undefined *)param_2[2];
  if (local_c0 == (undefined *)0x0) {
    local_c0 = &DAT_000dddec;
  }
  pcVar3 = (char *)param_2[3];
  if (pcVar3 == (char *)0x0) {
    local_d8 = "\x01";
    local_a4 = auStack_e0;
  }
  else if (*pcVar3 == '\0') {
    local_a4 = (undefined1 *)0x0;
  }
  else {
    local_d8 = pcVar3;
    local_a4 = auStack_e0;
  }
  iVar4 = FUN_000adfbc(auStack_8c,param_1,auStack_c8);
  if (iVar4 == 0) {
    return 1;
  }
  if (param_2[10] == 0) {
    return 0;
  }
  uVar1 = FUN_000ae180(param_2[10],param_1);
  return uVar1;
}
