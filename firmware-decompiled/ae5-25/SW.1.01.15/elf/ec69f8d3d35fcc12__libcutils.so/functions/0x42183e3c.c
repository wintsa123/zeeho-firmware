// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 asprintf、free，使用字符串 "%s%s%s=%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42183e3c
// 地址：0x42183e3c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void FUN_42183e3c(char *param_1,char *param_2,int *param_3)

{
  int iVar1;
  char *param2;
  char *param3;
  char *local_14 [2];

  param2 = (char *)*param_3;
  if (param2 == (char *)0x0) {
    param2 = "";
    param3 = "";
  }
  else {
    param3 = ";";
  }
  iVar1 = asprintf(local_14,"%s%s%s=%s",param2,param3,param_1,param_2);
  if ((void *)*param_3 != (void *)0x0) {
    free((void *)*param_3);
  }
  if (iVar1 < 0) {
    local_14[0] = (char *)0x0;
  }
  *param_3 = (int)local_14[0];
  return;
}
