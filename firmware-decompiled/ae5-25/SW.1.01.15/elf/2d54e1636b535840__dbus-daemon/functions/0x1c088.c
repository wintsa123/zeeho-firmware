// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001c040、FUN_00020760、FUN_00019340、FUN_00015100、FUN_00024214，使用字符串 "rejected attempt to call UpdateActivationEnvi…"，并访问全局量 LAB_0001c1b6，根据条件分支处理。
// 名称：FUN_0001c088
// 地址：0x1c088
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0001c088(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 auStack_c8 [56];
  undefined1 auStack_90 [56];
  undefined4 local_58 [14];

  iVar1 = FUN_0001c040(param_3,param_4);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_00020760(param_1,local_58);
  if (iVar1 == 0) {
    uVar2 = FUN_00019340(param_2);
    FUN_00015100(uVar2,1,"rejected attempt to call UpdateActivationEnvironment by unknown uid");
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.AccessDenied",
                 "rejected attempt to call UpdateActivationEnvironment by unknown uid");
  }
  else {
    iVar1 = FUN_0003692c(local_58[0]);
    if (iVar1 != 0) {
      uVar2 = FUN_00018e6c(param_1);
      FUN_00026e98(param_3,auStack_c8);
      FUN_00027670(auStack_c8,auStack_90);
      local_d8 = 0;
      local_d4 = 0;
      iVar1 = FUN_000270a0(auStack_90);
      while (iVar1 == 0x65) {
        FUN_00027670(auStack_90,local_58);
        while( true ) {
          iVar1 = FUN_000270a0(local_58);
          if (iVar1 != 0x73) break;
          FUN_000277ac(local_58,&local_d0);
          FUN_0002700c(local_58);
          iVar1 = FUN_000270a0(local_58);
          if (iVar1 != 0x73) goto LAB_0001c1b6;
          FUN_000277ac(local_58,&local_cc);
          iVar1 = FUN_0002f9f0(&local_d8,local_d0);
          if (iVar1 == 0) {
LAB_0001c1a0:
            FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                         "Memory allocation failure in message bus");
            goto LAB_0001c1b6;
          }
          iVar1 = FUN_0002f9f0(&local_d4,local_cc);
          if (iVar1 == 0) goto LAB_0001c1a0;
          FUN_0002700c(local_58);
        }
        if (iVar1 != 0) goto LAB_0001c1b6;
        FUN_0002700c(auStack_90);
        iVar1 = FUN_000270a0(auStack_90);
      }
      iVar3 = local_d8;
      iVar4 = local_d4;
      if (iVar1 == 0) {
        while (iVar3 != 0) {
          iVar1 = FUN_00014238(uVar2,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar4 + 8),param_4);
          if (iVar1 == 0) goto LAB_0001c1b6;
          iVar3 = *(int *)(iVar3 + 4);
          if (iVar3 == local_d8) break;
          iVar4 = *(int *)(iVar4 + 4);
          if (iVar4 == local_d4) {
            iVar4 = 0;
          }
        }
        iVar1 = FUN_0001b8d4(param_1,param_2,param_3,param_4);
        bVar5 = iVar1 != 0;
      }
      else {
LAB_0001c1b6:
        bVar5 = false;
      }
      FUN_0002fb1c(&local_d8);
      FUN_0002fb1c(&local_d4);
      return bVar5;
    }
    uVar2 = FUN_00019340(param_2);
    FUN_00015100(uVar2,1,"rejected attempt to call UpdateActivationEnvironment by uid %lu",
                 local_58[0]);
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.AccessDenied",
                 "rejected attempt to call UpdateActivationEnvironment");
  }
  return false;
}
