// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、Fix、fflush、fgets、strcasecmp，使用字符串 "%s"，并访问全局量 LAB_0001439e，根据条件分支处理。
// 名称：FUN_00014344
// 地址：0x14344
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00014344(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iVar4 = *(int *)(param_1 + 0x70);
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if (iVar4 == 1) {
    do {
      printf("%s ","Fix (Y/N)?");
      fflush(stdout);
      pcVar1 = fgets((char *)&iStack_20,8,stdin);
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
      iVar4 = strcasecmp((char *)&iStack_20,"Y\n");
      iVar2 = strcasecmp((char *)&iStack_20,"N\n");
      if (iVar4 == 0) goto LAB_0001439e;
      uVar3 = 0;
    } while (iVar2 != 0);
  }
  else if (iVar4 == 2) {
    printf("%s %s","Fix (Y/N)?","Y\n");
LAB_0001439e:
    uVar3 = 1;
  }
  else {
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00012684("invalid repair option value: %d");
    }
    uVar3 = 0;
  }
  return uVar3;
}
