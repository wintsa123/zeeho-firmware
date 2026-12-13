// 功能：功能未能确认；可见对 builtin_strncpy、msgsnd 的调用。
// 名称：FUN_0001198c
// 地址：0x1198c
// 组件：eggplayer
// 反编译器：Ghidra 12.2

undefined4 FUN_0001198c(void)

{
  int iVar1;
  undefined4 local_54;
  char local_50 [64];

  local_54 = 1;
  builtin_strncpy(local_50,"playfinished",0xd);
  iVar1 = msgsnd(DAT_003230dc,&local_54,0xc,0x800);
  if (iVar1 == -1) {
    puts("msgsnd failed");
  }
  printf("msgsnd success:%s\n","playfinished");
  return 0;
}
