// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、ft_mem_alloc、strrchr、strncpy、strcat，根据条件分支处理，返回处理结果。
// 名称：FUN_0001aa5c
// 地址：0x1aa5c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

char * FUN_0001aa5c(undefined4 param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *__dest;
  char *pcVar3;
  int local_24 [2];

  local_24[0] = 0;
  sVar1 = strlen(param_2);
  sVar2 = strlen(param_3);
  __dest = (char *)ft_mem_alloc(param_1,sVar1 + sVar2 + 1,local_24);
  pcVar3 = (char *)0x0;
  if (local_24[0] == 0) {
    pcVar3 = strrchr(param_2,0x2f);
    if (pcVar3 == (char *)0x0) {
      *__dest = '\0';
    }
    else {
      strncpy(__dest,param_2,(size_t)(pcVar3 + (1 - (int)param_2)));
      __dest[(int)(pcVar3 + (1 - (int)param_2))] = '\0';
      param_2 = pcVar3 + 1;
    }
    strcat(__dest,param_3);
    strcat(__dest,param_2);
    pcVar3 = __dest;
  }
  return pcVar3;
}
