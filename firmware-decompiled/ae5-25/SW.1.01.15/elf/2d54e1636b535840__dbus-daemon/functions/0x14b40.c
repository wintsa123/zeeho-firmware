// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f68、FUN_000274f8、FUN_00024214、FUN_00015100、FUN_0002ef0c，使用字符串 "Activation via systemd failed for unit \'%s\'…"，并访问全局量 LAB_00014bc8，根据条件分支处理。
// 名称：FUN_00014b40
// 地址：0x14b40
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014b40(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [24];

  local_3c = (char *)0x0;
  FUN_00023f68(auStack_38);
  iVar1 = FUN_000274f8(param_2,auStack_38,0x73,&local_3c,0x73,&local_44,0x73,&local_40,0);
  if (iVar1 != 0) {
    FUN_00024214(auStack_38,local_44,local_40);
  }
  if (local_3c != (char *)0x0) {
    FUN_00015100(*(undefined4 *)(param_1 + 0x10),0,
                 "Activation via systemd failed for unit \'%s\': %s",local_3c,local_40);
    FUN_0002ef0c(*(undefined4 *)(param_1 + 8),auStack_28);
    while (iVar1 = FUN_0002ef20(auStack_28), iVar1 != 0) {
      while( true ) {
        iVar1 = FUN_0002efa8(auStack_28);
        if ((*(char **)(iVar1 + 0x10) == (char *)0x0) ||
           (iVar2 = strcmp(*(char **)(iVar1 + 0x10),local_3c), iVar2 != 0)) break;
        FUN_000132d0(iVar1,auStack_38);
        iVar1 = FUN_0002ef20(auStack_28);
        if (iVar1 == 0) goto LAB_00014bc8;
      }
    }
  }
LAB_00014bc8:
  FUN_00023fb4(auStack_38);
  return 1;
}
