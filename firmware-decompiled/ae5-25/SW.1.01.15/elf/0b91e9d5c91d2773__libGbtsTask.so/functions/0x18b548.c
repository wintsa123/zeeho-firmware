// 功能：实现 CsrBtScScDbUpdate：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、memset、CsrBtScDbRead，使用字符串 "GocBtScScDbUpdate"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScScDbUpdate
// 地址：0x18b548
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScScDbUpdate(int param_1,byte param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined1 local_e0;
  undefined1 local_df;
  undefined4 local_de;
  undefined4 local_da;
  undefined4 local_d6;
  undefined4 local_d2;
  undefined1 auStack_ce [54];
  undefined4 local_98;
  char local_84;
  char local_83;
  undefined1 local_82;
  ushort local_80;
  undefined4 local_7e;
  undefined4 local_7a;
  undefined4 local_76;
  undefined4 local_72;
  undefined4 local_6e;
  undefined4 local_6a;
  undefined2 local_66;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined2 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScScDbUpdate");
  }
  memset(&local_e8,0,0xbc);
  iVar3 = CsrBtScDbRead((undefined4 *)(param_1 + 0x48),&local_e8);
  if (iVar3 == 0) {
    local_e8 = *(undefined4 *)(param_1 + 0x48);
    uStack_e4 = *(undefined4 *)(param_1 + 0x4c);
  }
  if (((param_2 & 1) != 0) && (*(char *)(param_1 + 0x124) != -1)) {
    local_84 = *(char *)(param_1 + 0x85);
    local_98 = *(undefined4 *)(param_1 + 0x44);
    local_e0 = 1;
    local_df = 0x10;
    local_83 = *(char *)(param_1 + 0x124);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"GocBtScScDbUpdate linkkeyType:%x",local_83);
    }
    CsrBtScCopyFriendlyName(auStack_ce,param_1 + 0x51);
    local_de = *(undefined4 *)(param_1 + 0x114);
    local_da = *(undefined4 *)(param_1 + 0x118);
    local_d6 = *(undefined4 *)(param_1 + 0x11c);
    local_d2 = *(undefined4 *)(param_1 + 0x120);
  }
  if (*(char *)(param_1 + 0x14c) == '\0') {
    local_82 = 0;
    if ((param_2 & 2) == 0) goto LAB_0018b60c;
    uVar1 = *(ushort *)(param_1 + 0x152);
  }
  else {
    local_82 = *(undefined1 *)(param_1 + 0x50);
    uVar1 = *(ushort *)(param_1 + 0x152);
  }
  if (uVar1 != 0) {
    if ((uVar1 & 1) != 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x154);
      if (puVar5 == (undefined4 *)0x0) {
        local_7e = 0;
        local_7a = 0;
        local_76 = 0;
        local_72 = 0;
        local_6e = 0;
        local_6a = 0;
        local_66 = 0;
      }
      else {
        local_7e = *puVar5;
        local_7a = puVar5[1];
        local_76 = puVar5[2];
        local_72 = puVar5[3];
        local_6e = puVar5[4];
        local_6a = puVar5[5];
        local_66 = *(undefined2 *)(puVar5 + 6);
      }
    }
    if ((uVar1 & 2) != 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x158);
      if (puVar5 == (undefined4 *)0x0) {
        local_64 = 0;
        local_60 = 0;
        local_5c = 0;
        local_58 = 0;
      }
      else {
        local_64 = *puVar5;
        local_60 = puVar5[1];
        local_5c = puVar5[2];
        local_58 = puVar5[3];
      }
    }
    if ((uVar1 & 4) != 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x15c);
      if (puVar5 == (undefined4 *)0x0) {
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
      }
      else {
        local_54 = *puVar5;
        local_50 = puVar5[1];
        local_4c = puVar5[2];
        local_48 = puVar5[3];
        local_44 = puVar5[4];
      }
    }
    local_38 = *(undefined2 *)(param_1 + 0x168);
    if ((uVar1 & 8) != 0) {
      local_40 = *(undefined2 *)(param_1 + 0x160);
    }
    if ((uVar1 & 0x10) != 0) {
      local_3c = *(undefined4 *)(param_1 + 0x164);
    }
    local_36 = *(undefined2 *)(param_1 + 0x16a);
    local_80 = uVar1;
  }
LAB_0018b60c:
  uVar2 = local_82;
  if (local_84 == '\0') {
    uVar6 = 1;
  }
  else {
    uVar6 = 5;
  }
  __s = (void *)CsrPmemAlloc(0x24);
  puVar4 = memset(__s,0,0x24);
  *puVar4 = 0x11;
  *(undefined4 *)(puVar4 + 2) = local_e8;
  *(undefined4 *)(puVar4 + 4) = uStack_e4;
  *(undefined4 *)(puVar4 + 6) = local_98;
  *(undefined4 *)(puVar4 + 8) = uVar6;
  *(undefined1 *)(puVar4 + 10) = uVar2;
  *(undefined4 *)(puVar4 + 0xc) = local_34;
  puVar4[0xe] = local_30;
  CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar4);
  CsrBtScDbWrite(&local_e8,&local_e8);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
