// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、memset，根据条件分支处理，返回处理结果。
// 名称：FUN_0002963c
// 地址：0x2963c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void * FUN_0002963c(size_t param_1)

{
  void *__s;

  __s = (void *)sqlite3_malloc();
  if (__s != (void *)0x0) {
    memset(__s,0,param_1);
  }
  return __s;
}
