// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fgets、strlen，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001b3fc0
// 地址：0x1b3fc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * FUN_001b3fc0(char *param_1,int param_2,FILE *param_3)

{
  bool bVar1;
  char *__s;
  size_t sVar2;

  do {
    bVar1 = false;
    __s = fgets(param_1,param_2,param_3);
    while( true ) {
      if (__s == (char *)0x0) {
        return (char *)0x0;
      }
      sVar2 = strlen(__s);
      if ((sVar2 != 0) && (__s[sVar2 - 1] == '\n')) break;
      bVar1 = true;
      __s = fgets(param_1,param_2,param_3);
    }
  } while (bVar1);
  return __s;
}
