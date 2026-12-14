// 功能：实现 gatt_command_callback_ancs_dataind：处理相关业务逻辑；调用 str_to_BTAddr_t、memset、str_to_int、is_log_enable、get_log_level，使用字符串 "goc-ipc"，并访问全局量 LAB_00028abc，根据条件分支处理。
// 名称：gatt_command_callback_ancs_dataind
// 地址：0x288ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_ancs_dataind(char*) */

void gatt_command_callback_ancs_dataind(char *param_1)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  BTAddr_ aBStack_5d8 [8];
  ushort local_5d0;
  undefined1 auStack_5ce [125];
  undefined1 local_551 [256];
  undefined1 local_451 [1024];
  undefined1 local_51 [21];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_2c;

  local_3c = *(undefined4 *)param_1;
  uStack_38 = *(undefined4 *)(param_1 + 4);
  uStack_34 = *(undefined4 *)(param_1 + 8);
  local_2c = __stack_chk_guard;
  str_to_BTAddr_t((char *)&local_3c,aBStack_5d8);
  memset(&local_5d0,0,0x594);
  local_5d0 = str_to_int(param_1 + 0xc,3);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","datalen:%d",local_5d0);
  }
  if (local_5d0 == 0) goto LAB_00028abc;
  sVar2 = str_to_int(param_1 + 0xf,2);
  iVar1 = is_log_enable();
  if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
    uVar3 = (uint)local_5d0;
    if (uVar3 < 3) goto LAB_00028ae6;
LAB_00028974:
    sVar4 = sVar2;
    if (0x7c < (int)sVar2) {
      sVar4 = 0x7d;
    }
    memcpy(auStack_5ce,param_1 + 0x11,sVar4);
    auStack_5ce[sVar4] = 0;
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","gattDevice.Msgtype:%s",auStack_5ce);
    }
    if ((int)(uint)local_5d0 < (int)(sVar2 + 3)) goto LAB_00028abc;
    sVar4 = str_to_int(param_1 + sVar2 + 0x11,2);
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","Msgtitle_len :%d ",sVar4);
    }
    uVar3 = (uint)local_5d0;
    iVar5 = sVar2 + 5;
    iVar1 = sVar2 + 0x13;
    if ((int)uVar3 < iVar5) {
      sVar2 = 0;
    }
    else {
      sVar2 = sVar4;
      if (0xff < (int)sVar4) {
        sVar2 = 0x100;
      }
      memcpy(local_551,param_1 + iVar1,sVar2);
      local_551[sVar2] = 0;
      iVar5 = is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,"goc-ipc","gattDevice.Msgtitle:%s",local_551);
      }
      iVar5 = iVar1 + sVar4;
      if ((int)(uint)local_5d0 < iVar5 + -0xe) goto LAB_00028abc;
      sVar2 = str_to_int(param_1 + iVar5,3);
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","Msgdata_len :%d ",sVar2);
      }
      uVar3 = (uint)local_5d0;
      iVar1 = iVar5 + 3;
      if ((int)uVar3 < iVar5 + -0xb) {
        sVar2 = 0;
        goto LAB_00028af4;
      }
      sVar4 = sVar2;
      if (0x3ff < (int)sVar2) {
        sVar4 = 0x400;
      }
      memcpy(local_451,param_1 + iVar1,sVar4);
      local_451[sVar4] = 0;
      iVar5 = is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,"goc-ipc","gattDevice.MsgData:%s",local_451);
      }
      iVar5 = sVar2 + iVar1;
      if ((int)(uint)local_5d0 < iVar5 + -0xe) goto LAB_00028abc;
      sVar2 = str_to_int(param_1 + iVar5,2);
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","Msgdate_len :%d ",sVar2);
      }
      uVar3 = (uint)local_5d0;
      iVar1 = iVar5 + 2;
      iVar5 = iVar5 + -0xc;
    }
    if ((int)uVar3 < iVar5) goto LAB_00028af4;
LAB_00028a94:
    if (0x13 < (int)sVar2) {
      sVar2 = 0x14;
    }
    memcpy(local_51,param_1 + iVar1,sVar2);
    local_51[sVar2] = 0;
    iVar1 = is_log_enable();
  }
  else {
    __android_log_print(4,"goc-ipc","Msgtype_len :%d ",sVar2);
    uVar3 = (uint)local_5d0;
    if (2 < uVar3) goto LAB_00028974;
LAB_00028ae6:
    iVar1 = 0x11;
    sVar2 = 0;
    if (2 < uVar3) goto LAB_00028a94;
LAB_00028af4:
    if ((int)sVar2 < 1 || iVar1 - 0xfU != uVar3) goto LAB_00028abc;
    if (0x13 < (int)sVar2) {
      sVar2 = 0x14;
    }
    memcpy(local_51,"000000000000000",sVar2);
    local_51[sVar2] = 0;
    local_5d0 = (short)uVar3 + 0xf;
    iVar1 = is_log_enable();
  }
  if (iVar1 != 0) {
    iVar1 = get_log_level();
    if (1 < iVar1) {
      __android_log_print(4,"goc-ipc","gattDevice.MsgDate:%s",local_51);
    }
  }
LAB_00028abc:
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_5d8,0xd,&local_5d0);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
