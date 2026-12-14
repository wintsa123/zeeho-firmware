// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_001ceaa6、operator_new__、FUN_001d1da4、snprintf、d，使用字符串 "Error=%s ErrorID=%d (0x%x) Line number=%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001d1cd8
// 地址：0x1d1cd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d1cd8(int param_1,int param_2,int param_3,char *param_4,undefined1 param_5)

{
  char *param0;
  char *param3;
  size_t sVar1;
  undefined1 uStack00000000;
  int iVar2;

  *(int *)(param_1 + 0x38) = param_2;
  *(int *)(param_1 + 0x4c) = param_3;
  FUN_001ceaa6(param_1 + 0x40);
  param0 = operator_new__(1000);
  param3 = (char *)FUN_001d1da4(param_2);
  iVar2 = param_2;
  snprintf(param0,1000,"Error=%s ErrorID=%d (0x%x) Line number=%d",param3,param_2,param_2,param_3);
  if (param_4 != (char *)0x0) {
    sVar1 = strlen(param0);
    snprintf(param0 + sVar1,1000 - sVar1,": ",1000 - sVar1,param_2,iVar2,param_3);
    sVar1 = strlen(param0);
    vsnprintf(param0 + sVar1,1000 - sVar1,param_4,&param_5);
  }
  FUN_001ceae6(param_1 + 0x40,param0,0);
  if (param0 != (char *)0x0) {
    operator_delete__(param0);
  }
  return;
}
