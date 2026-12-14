// 功能：内部函数：作为内部辅助例程执行数据处理；调用 inet_ntop，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001a243c
// 地址：0x1a243c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * FUN_001a243c(int param_1,char *param_2,socklen_t param_3)

{
  char *pcVar1;

  if (*(int *)(param_1 + 4) == 2) {
    pcVar1 = inet_ntop(2,(void *)(*(int *)(param_1 + 0x18) + 4),param_2,param_3);
    return pcVar1;
  }
  return (char *)0x0;
}
