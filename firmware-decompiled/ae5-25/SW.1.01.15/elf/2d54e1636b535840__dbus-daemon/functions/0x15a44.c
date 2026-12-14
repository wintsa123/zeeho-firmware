// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00026e48、FUN_00029030、FUN_00024214、FUN_000269c8、FUN_00018eb8，使用字符串 "org.freedesktop.DBus.Error.AccessDenied"，并访问全局量 LAB_00015b10，根据条件分支处理。
// 名称：FUN_00015a44
// 地址：0x15a44
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00015a44(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_3c;
  int local_38 [5];

  iVar1 = FUN_00026e48(param_6);
  pcVar2 = (char *)FUN_00029030(param_6);
  if (3 < iVar1 - 1U) {
    FUN_00024214(param_7,"org.freedesktop.DBus.Error.AccessDenied",
                 "Message bus will not accept messages of unknown type\n");
    return false;
  }
  if (param_3 == 0) {
    if (param_4 == param_5) {
      iVar7 = FUN_000269c8(param_6);
      uVar9 = (uint)(iVar7 != 0);
      if (param_4 != 0) goto LAB_00015b10;
      local_38[0] = 0;
      goto LAB_00015b52;
    }
    uVar9 = 0;
    if (param_5 == 0) {
      local_38[0] = param_5;
      goto LAB_00015bf8;
    }
LAB_00015b10:
    iVar7 = FUN_00018eb8(param_5);
    if (iVar7 != 0) {
      iVar8 = FUN_00018da4(param_5);
      local_38[0] = 0;
      goto LAB_00015b28;
    }
    local_38[0] = 0;
  }
  else {
    FUN_00026e48(param_6);
    uVar3 = FUN_00029ee8();
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "org.freedesktop.DBus";
    }
    uVar4 = FUN_00028c1c(param_6);
    uVar5 = FUN_00028d70(param_6);
    uVar6 = FUN_00028f04(param_6);
    iVar7 = FUN_0001d19c(param_3,param_5,uVar3,uVar4,uVar5,uVar6,pcVar2,param_7);
    if (iVar7 == 0) {
      if (param_7 == 0) {
        return false;
      }
      iVar1 = FUN_000240bc(param_7);
      if (iVar1 == 0) {
        FUN_00015914(param_1,"org.freedesktop.DBus.Error.AccessDenied",
                     "An SELinux policy prevents this sender from sending this message to this recipient"
                     ,0,param_6,param_3,param_5,0,0,param_7);
        return false;
      }
      return false;
    }
    iVar7 = FUN_00018eb8(param_3);
    if (iVar7 == 0) {
      if ((param_5 == 0) &&
         (iVar1 = FUN_000294ec(param_6,"org.freedesktop.DBus","Hello"), iVar1 != 0)) {
        return true;
      }
      FUN_00024214(param_7,"org.freedesktop.DBus.Error.AccessDenied",
                   "Client tried to send a message other than %s without being registered","Hello");
      return false;
    }
    iVar7 = FUN_00018da4(param_3);
    iVar8 = FUN_000269c8(param_6);
    if ((iVar8 == 0) || (param_5 == 0 || param_4 != param_5)) {
      uVar9 = 0;
      if (param_5 != 0) goto LAB_00015d60;
      local_38[0] = param_5;
      uVar9 = 0;
      iVar8 = 0;
      if (iVar7 == 0) goto LAB_00015bf8;
LAB_00015c5c:
      iVar7 = FUN_0001cd94(iVar7,*(undefined4 *)(param_1 + 0x40),uVar9,param_5,param_6,&local_3c,
                           local_38);
      if (iVar7 == 0) {
        pcVar2 = "Rejected send message";
        goto LAB_00015d0a;
      }
      if (local_38[0] != 0) {
        FUN_00015914(param_1,"org.freedesktop.DBus.Error.AccessDenied","Would reject message",
                     local_3c,param_6,param_3,param_5,uVar9,1,0);
      }
    }
    else {
      FUN_00023f68(local_38);
      uVar3 = FUN_00018e3c(param_3);
      uVar9 = FUN_00019b04(uVar3,param_2,param_3,param_4,param_6,local_38);
      iVar8 = FUN_000240bc(local_38);
      if (iVar8 != 0) {
        FUN_000241a4(local_38,param_7);
        return false;
      }
LAB_00015d60:
      iVar8 = FUN_00018eb8(param_5);
      if (iVar8 == 0) {
        iVar8 = 0;
        local_38[0] = 0;
        if (iVar7 == 0) goto LAB_00015b52;
        goto LAB_00015c5c;
      }
      iVar8 = FUN_00018da4(param_5);
      local_38[0] = 0;
      if (iVar7 != 0) goto LAB_00015c5c;
    }
LAB_00015b28:
    if ((iVar8 != 0) &&
       (iVar7 = FUN_0001cf08(iVar8,*(undefined4 *)(param_1 + 0x40),uVar9,param_3,param_4,param_5,
                             param_6,&local_3c), iVar7 == 0)) {
      pcVar2 = "Rejected receive message";
LAB_00015d0a:
      FUN_00015914(param_1,"org.freedesktop.DBus.Error.AccessDenied",pcVar2,local_3c,param_6,param_3
                   ,param_5,uVar9,param_4 == param_5,param_7);
      return false;
    }
LAB_00015b52:
    if (param_5 == 0) goto LAB_00015bf8;
  }
  iVar7 = FUN_00023964(param_5);
  if ((*(int *)(param_1 + 0x54) < iVar7) ||
     (iVar7 = FUN_000239d4(param_5), *(int *)(param_1 + 0x58) < iVar7)) {
    FUN_00015914(param_1,"org.freedesktop.DBus.Error.LimitsExceeded",
                 "Rejected: destination has a full message queue",0,param_6,param_3,param_5,uVar9,1,
                 param_7);
    return false;
  }
LAB_00015bf8:
  if ((param_3 == 0 || iVar1 != 1) || (param_4 == 0 || param_4 != param_5)) {
    return true;
  }
  uVar3 = FUN_00018e3c(param_3);
  iVar1 = FUN_00019978(uVar3,param_2,param_3,param_4,param_6,param_7);
  return iVar1 != 0;
}
