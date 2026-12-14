// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_realloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a9b4
// 地址：0x2a9b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a9b4(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = sqlite3_realloc(*param_2,param_3 << 4,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 7;
  }
  memset((void *)(iVar1 + *param_1 * 0x10),0,(param_3 - *param_1) * 0x10);
  *param_2 = iVar1;
  *param_1 = param_3;
  return 0;
}
