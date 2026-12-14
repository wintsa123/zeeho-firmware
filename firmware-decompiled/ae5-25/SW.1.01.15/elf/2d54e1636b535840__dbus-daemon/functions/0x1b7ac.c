// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030994、FUN_00024694、FUN_000246d8、FUN_00024ae0、FUN_00030c6c，使用字符串 "<arg direction="%s" type=""，并访问全局量 UNK_0004091c，根据条件分支处理。
// 名称：FUN_0001b7ac
// 地址：0x1b7ac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b7ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  int *local_50;
  int iStack_4c;
  undefined4 local_48;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [28];

  FUN_00030994(auStack_44);
  FUN_00024694(auStack_34,auStack_44,0);
  puVar2 = &UNK_0004091c;
  if (param_3 == 0) {
    puVar2 = &DAT_00040920;
  }
  while( true ) {
    iVar1 = FUN_000246d8(auStack_34);
    if (iVar1 == 0) {
      return 1;
    }
    FUN_00024ae0(auStack_34,&local_50,&iStack_4c,&local_48);
    iVar1 = FUN_00030c6c(param_1,"      <arg direction=\"%s\" type=\"",puVar2);
    if ((iVar1 == 0) || (iVar1 = FUN_00030c88(param_1,*local_50 + iStack_4c,local_48), iVar1 == 0))
    break;
    iVar1 = FUN_00030b60(param_1,"\"/>\n");
    if (iVar1 == 0) {
      return 0;
    }
    FUN_000248e4(auStack_34);
  }
  return 0;
}
