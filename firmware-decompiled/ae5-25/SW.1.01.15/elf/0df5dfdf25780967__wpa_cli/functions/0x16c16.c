// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、puts，使用字符串 "%s"，并访问全局量 LAB_00016c6c，根据条件分支处理。
// 名称：FUN_00016c16
// 地址：0x16c16
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00016c16(char *param_1,size_t param_2,char *param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *param0;
  int iVar4;

  uVar1 = snprintf(param_1,param_2,"%s",param_3);
  if (((int)uVar1 < 0) || (param_2 <= uVar1)) {
LAB_00016c6c:
    puts("Too long command");
    uVar2 = 0xffffffff;
  }
  else {
    param0 = param_1 + uVar1;
    for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
      pcVar3 = (char *)snprintf(param0,(size_t)(param_1 + (param_2 - (int)param0))," %s",
                                *(char **)(param_5 + iVar4 * 4));
      if (((int)pcVar3 < 0) || (param_1 + (param_2 - (int)param0) <= pcVar3)) goto LAB_00016c6c;
      param0 = param0 + (int)pcVar3;
    }
    uVar2 = 0;
    param_1[param_2 - 1] = '\0';
  }
  return uVar2;
}
