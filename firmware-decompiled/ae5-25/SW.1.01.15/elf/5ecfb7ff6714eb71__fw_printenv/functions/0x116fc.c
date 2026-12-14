// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite、FUN_00010ec4，使用字符串 "## Error: default environment not terminated "，并访问全局量 DAT_00024194，根据条件分支处理。
// 名称：FUN_000116fc
// 地址：0x116fc
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

int FUN_000116fc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;

  iVar2 = DAT_00024194;
  iVar1 = DAT_00024190;
  if (s_bootargs_console_ttyS0_921600_000240b4[0] != '\0') {
    pcVar4 = s_bootargs_console_ttyS0_921600_000240b4;
    do {
      iVar3 = (&DAT_0002415c)[iVar1 * 9] + -4;
      if (iVar2 != 0) {
        iVar3 = (&DAT_0002415c)[iVar1 * 9] + -5;
      }
      pcVar5 = pcVar4;
      while( true ) {
        if (s_bootargs_console_ttyS0_921600_000240b4 + iVar3 <= pcVar5) {
          fwrite("## Error: default environment not terminated\n",1,0x2d,stderr);
          return 0;
        }
        if (pcVar5[1] == '\0') break;
        pcVar5 = pcVar5 + 1;
      }
      if ((param_1 != 0) && (iVar3 = FUN_00010ec4(param_1), iVar3 != 0)) {
        return iVar3;
      }
      pcVar4 = pcVar5 + 2;
    } while (pcVar5[2] != '\0');
  }
  return 0;
}
