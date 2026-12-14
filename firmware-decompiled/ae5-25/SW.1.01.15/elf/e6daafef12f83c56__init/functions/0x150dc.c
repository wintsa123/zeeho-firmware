// 功能：内部函数：作为内部辅助例程执行数据处理；调用 readlink、strcmp、unlink，根据条件分支处理。
// 名称：FUN_000150dc
// 地址：0x150dc
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000150dc(char *param_1,char *param_2)

{
  ssize_t sVar1;
  int iVar2;
  char acStack_110 [256];

  sVar1 = readlink(param_2,acStack_110,0xff);
  if (0 < sVar1) {
    acStack_110[sVar1] = '\0';
    iVar2 = strcmp(acStack_110,param_1);
    if (iVar2 == 0) {
      unlink(param_2);
    }
  }
  return;
}
