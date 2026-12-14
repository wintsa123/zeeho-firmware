// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、strcpy、strrchr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000127ac
// 地址：0x127ac
// 组件：xmlwf
// 反编译器：Ghidra 12.2

char * FUN_000127ac(char *param_1,char *param_2,undefined4 *param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *__dest;
  char *pcVar3;

  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  __dest = malloc(sVar2 + sVar1 + 2);
  *param_3 = __dest;
  if (__dest != (char *)0x0) {
    strcpy(__dest,param_1);
    pcVar3 = strrchr(__dest,0x2f);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = __dest;
    }
    else {
      pcVar3 = pcVar3 + 1;
    }
    strcpy(pcVar3,param_2);
    param_2 = __dest;
  }
  return param_2;
}
