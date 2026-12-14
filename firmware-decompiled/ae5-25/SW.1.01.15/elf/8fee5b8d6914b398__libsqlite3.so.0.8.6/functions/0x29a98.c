// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029a98
// 地址：0x29a98
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_00029a98(int *param_1,int param_2)

{
  int *__s;

  __s = (int *)sqlite3_malloc(*param_1 + 0x20);
  if (__s != (int *)0x0) {
    memset(__s,0,*param_1 + 0x20);
    *__s = param_2;
    __s[6] = (int)(__s + 8);
    __s[4] = 1;
    __s[5] = 1;
    if (param_2 != 0) {
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
    }
  }
  return __s;
}
