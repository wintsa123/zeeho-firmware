// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d63c、memset，根据条件分支处理，返回处理结果。
// 名称：FUN_0001d698
// 地址：0x1d698
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void * FUN_0001d698(undefined4 param_1,undefined4 param_2,size_t param_3)

{
  void *__s;

  __s = (void *)FUN_0001d63c();
  if (__s != (void *)0x0) {
    memset(__s,0,param_3);
  }
  return __s;
}
