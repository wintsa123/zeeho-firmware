// 功能：内部函数：中止执行流程或报告断言失败；调用 malloc、__assert_fail、strcpy、strcmp，使用字符串 "nld"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001554c
// 地址：0x1554c
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

char * FUN_0001554c(undefined4 *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;

  pcVar3 = (char *)*param_1;
  pcVar1 = pcVar3;
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      pcVar1 = malloc(0x1c);
      if (pcVar1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("nld","src/NetlinkDetector.c",0x56,"_NetlinkGetDevice");
      }
      strcpy(pcVar1,(char *)(param_2 + 1));
      iVar2 = *param_2;
      *param_1 = pcVar1;
      *(int *)(pcVar1 + 0x10) = iVar2;
      pcVar1[0x14] = '\0';
      pcVar1[0x15] = '\0';
      pcVar1[0x16] = '\0';
      pcVar1[0x17] = '\0';
      *(char **)(pcVar1 + 0x18) = pcVar3;
      return pcVar1;
    }
    iVar2 = strcmp(pcVar1,(char *)(param_2 + 1));
    if (iVar2 == 0) {
      return pcVar1;
    }
    if (*(int *)(pcVar1 + 0x10) == *param_2) break;
    pcVar1 = *(char **)(pcVar1 + 0x18);
  }
  return pcVar1;
}
