// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000252ba、FUN_0008577c、snprintf，使用字符串 "%s%s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ac6c
// 地址：0x1ac6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0001ac6c(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char *param3;
  char *pcVar2;
  int *piVar3;
  char *param0;

  piVar3 = *(int **)(param_2 + 0x1b0);
  if ((piVar3 == (int *)0x0) || (pcVar2 = (char *)FUN_000252ba(100), pcVar2 == (char *)0x0)) {
    pcVar2 = (char *)0x0;
  }
  else {
    param0 = pcVar2;
    for (; *piVar3 != 0 || piVar3[1] != 0; piVar3 = piVar3 + 2) {
      pcVar1 = (char *)FUN_0008577c();
      if (pcVar1 != (char *)0x0) {
        if (param0 == pcVar2) {
          param3 = "";
        }
        else {
          param3 = " ";
        }
        pcVar1 = (char *)snprintf(param0,(size_t)(pcVar2 + (100 - (int)param0)),"%s%s",param3,pcVar1
                                 );
        if (((int)pcVar1 < 0) || (pcVar2 + (100 - (int)param0) <= pcVar1)) break;
        param0 = param0 + (int)pcVar1;
      }
    }
    pcVar2[99] = '\0';
  }
  return pcVar2;
}
