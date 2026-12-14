// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_0001d63c、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_0001d7d8
// 地址：0x1d7d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void * FUN_0001d7d8(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  void *__dest;

  __dest = (void *)0x0;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    __dest = (void *)FUN_0001d63c(param_1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_2,(sVar1 & 0x3fffffff) + 1);
    }
  }
  return __dest;
}
