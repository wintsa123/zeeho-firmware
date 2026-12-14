// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878、FUN_0008a950、FUN_0008f50c，使用字符串 "\'%.*s\'"，并访问全局量 LAB_00049e5c，根据条件分支处理。
// 名称：FUN_00049e38
// 地址：0x49e38
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00049e38(char *param_1)

{
  char *pcVar1;

  if (*param_1 == '\'') goto LAB_00049e5c;
  do {
    pcVar1 = (char *)FUN_0008b878(param_1,0x27);
    FUN_0008a950("\'%.*s\'",(int)pcVar1 - (int)param_1,param_1);
    if (*pcVar1 == '\0') {
      return;
    }
    param_1 = pcVar1;
LAB_00049e5c:
    FUN_0008f50c(0x22);
    do {
      FUN_0008f50c(0x27);
      param_1 = param_1 + 1;
    } while (*param_1 == '\'');
    FUN_0008f50c(0x22);
  } while (*param_1 != '\0');
  return;
}
