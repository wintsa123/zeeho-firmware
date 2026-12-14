// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055e24，使用字符串 "illegal option -%c"，并访问全局量 DAT_000d9b64，根据条件分支处理。
// 名称：FUN_0005665c
// 地址：0x5665c
// 组件：busybox
// 反编译器：Ghidra 12.2

char FUN_0005665c(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;

  if ((DAT_000d9b64 == (char *)0x0) || (pcVar3 = DAT_000d9b64, *DAT_000d9b64 == '\0')) {
    pcVar2 = (char *)*DAT_000d9ac0;
    if ((pcVar2 != (char *)0x0) && (*pcVar2 == '-')) {
      pcVar3 = pcVar2 + 1;
      if ((pcVar2[1] != '\0') &&
         ((DAT_000d9ac0 = DAT_000d9ac0 + 1, pcVar2[1] != '-' || (pcVar2[2] != '\0'))))
      goto LAB_00056694;
    }
    cVar1 = '\0';
  }
  else {
LAB_00056694:
    cVar1 = *pcVar3;
    while (pcVar2 = param_1, *pcVar2 != cVar1) {
      if (*pcVar2 == '\0') {
        pcVar3 = "illegal option -%c";
        goto LAB_000566be;
      }
      param_1 = pcVar2 + 1;
      if (pcVar2[1] == ':') {
        param_1 = pcVar2 + 2;
      }
    }
    pcVar4 = pcVar3 + 1;
    if (pcVar2[1] == ':') {
      pcVar2 = pcVar4;
      if (pcVar3[1] == '\0') {
        puVar5 = DAT_000d9ac0 + 1;
        pcVar2 = (char *)*DAT_000d9ac0;
        DAT_000d9ac0 = puVar5;
        if (pcVar2 == (char *)0x0) {
          pcVar3 = "no arg for -%c option";
LAB_000566be:
                    /* WARNING: Subroutine does not return */
          FUN_00055e24(pcVar3);
        }
      }
      pcVar4 = (char *)0x0;
      DAT_000d9b60 = pcVar2;
    }
    DAT_000d9b64 = pcVar4;
  }
  return cVar1;
}
