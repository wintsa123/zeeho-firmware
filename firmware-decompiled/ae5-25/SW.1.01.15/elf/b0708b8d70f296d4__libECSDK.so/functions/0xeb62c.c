// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000eb62c
// 地址：0xeb62c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_000eb62c(int param_1)

{
  size_t sVar1;
  char cVar2;
  char *__s;
  bool bVar3;

  __s = *(char **)(param_1 + 8);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    cVar2 = __s[sVar1 - 1];
    bVar3 = cVar2 == '.';
    if (bVar3) {
      cVar2 = '\0';
    }
    if (bVar3) {
      __s[sVar1 - 1] = cVar2;
    }
  }
  return;
}
