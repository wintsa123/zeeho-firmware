// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000295a0、FUN_00018e24、FUN_00015094、FUN_00014b40、FUN_00026e48，使用字符串 "org.freedesktop.systemd1.Activator"，并访问全局量 DAT_000592ec，根据条件分支处理。
// 名称：FUN_0001c230
// 地址：0x1c230
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_0001c230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s2;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *local_2c;

  iVar2 = FUN_000295a0(param_3,"org.freedesktop.systemd1.Activator","ActivationFailure");
  if (iVar2 != 0) {
    FUN_00018e24(param_1);
    uVar4 = FUN_00015094();
    uVar7 = FUN_00014b40(uVar4,param_3);
    return uVar7;
  }
  iVar2 = FUN_00026e48(param_3);
  if (iVar2 == 1) {
    pcVar3 = (char *)FUN_00028c1c(param_3);
    __s2 = (char *)FUN_00028d70(param_3);
    if (DAT_000592ec == (char *)0x0) {
      pcVar3 = "org.freedesktop.DBus.Error.UnknownInterface";
    }
    else {
      local_2c = &DAT_000592ec;
      bVar1 = false;
      pcVar5 = DAT_000592ec;
      do {
        if ((pcVar3 == (char *)0x0) || (iVar2 = strcmp(pcVar3,pcVar5), iVar2 == 0)) {
          piVar6 = (int *)local_2c[1];
          pcVar5 = (char *)*piVar6;
          if (pcVar5 != (char *)0x0) {
            do {
              iVar2 = strcmp(pcVar5,__s2);
              if (iVar2 == 0) {
                iVar2 = FUN_00029814(param_3,piVar6[1]);
                if (iVar2 == 0) {
                  uVar4 = FUN_00029478(param_3);
                  FUN_00024214(param_4,"org.freedesktop.DBus.Error.InvalidArgs",
                               "Call to %s has wrong args (%s, expected %s)\n",__s2,uVar4,piVar6[1])
                  ;
                  return 0;
                }
                iVar2 = (*(code *)piVar6[3])(param_1,param_2,param_3,param_4);
                return (uint)(iVar2 != 0);
              }
              piVar6 = piVar6 + 4;
              pcVar5 = (char *)*piVar6;
            } while (pcVar5 != (char *)0x0);
          }
          bVar1 = true;
        }
        local_2c = local_2c + 3;
        pcVar5 = (char *)*local_2c;
      } while (pcVar5 != (char *)0x0);
      pcVar3 = "org.freedesktop.DBus.Error.UnknownInterface";
      if (bVar1) {
        pcVar3 = "org.freedesktop.DBus.Error.UnknownMethod";
      }
    }
    FUN_00024214(param_4,pcVar3,"%s does not understand message %s","org.freedesktop.DBus",__s2);
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}
