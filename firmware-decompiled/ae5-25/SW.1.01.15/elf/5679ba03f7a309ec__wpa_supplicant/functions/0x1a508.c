// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000252ba、snprintf、free，使用字符串 "%sOPEN"，并访问全局量 LAB_0001a55c，根据条件分支处理。
// 名称：FUN_0001a508
// 地址：0x1a508
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0001a508(undefined4 param_1,int param_2)

{
  char *param0;
  char *pcVar1;
  char *param0_00;

  param0 = (char *)FUN_000252ba(0x1e);
  if (param0 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*(int *)(param_2 + 0x9c) << 0x1f < 0) {
    snprintf(param0,0x1e,"%sOPEN","");
    param0_00 = param0 + 4;
  }
  else {
    param0_00 = param0;
  }
  if (*(int *)(param_2 + 0x9c) << 0x1e < 0) {
    pcVar1 = " ";
    if (param0_00 == param0) {
      pcVar1 = "";
    }
    pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (0x1e - (int)param0_00)),"%sSHARED",pcVar1
                             );
    if ((-1 < (int)pcVar1) && (pcVar1 < param0 + (0x1e - (int)param0_00))) {
      param0_00 = param0_00 + (int)pcVar1;
      goto LAB_0001a55c;
    }
LAB_0001a596:
    param0[0x1d] = '\0';
  }
  else {
LAB_0001a55c:
    if (*(int *)(param_2 + 0x9c) << 0x1d < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (0x1e - (int)param0_00)),"%sLEAP",pcVar1
                               );
      if (((int)pcVar1 < 0) || (param0 + (0x1e - (int)param0_00) <= pcVar1)) goto LAB_0001a596;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (param0_00 == param0) {
      free(param0);
      param0 = (char *)0x0;
    }
  }
  return param0;
}
