// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite、FUN_00010ec4，使用字符串 "## Error: environment not terminated "，并访问全局量 DAT_000241a4，根据条件分支处理。
// 名称：FUN_0001167c
// 地址：0x1167c
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

int FUN_0001167c(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;

  pcVar3 = DAT_000241a4;
  iVar2 = DAT_00024194;
  iVar1 = DAT_00024190;
  if (*DAT_000241a4 != '\0') {
    pcVar5 = DAT_000241a4;
    do {
      iVar4 = (&DAT_0002415c)[iVar1 * 9] + -4;
      if (iVar2 != 0) {
        iVar4 = (&DAT_0002415c)[iVar1 * 9] + -5;
      }
      pcVar6 = pcVar5;
      while( true ) {
        if (pcVar3 + iVar4 <= pcVar6) {
          fwrite("## Error: environment not terminated\n",1,0x25,stderr);
          return 0;
        }
        if (pcVar6[1] == '\0') break;
        pcVar6 = pcVar6 + 1;
      }
      if ((param_1 != 0) && (iVar4 = FUN_00010ec4(param_1), iVar4 != 0)) {
        return iVar4;
      }
      pcVar5 = pcVar6 + 2;
    } while (pcVar6[2] != '\0');
  }
  return 0;
}
