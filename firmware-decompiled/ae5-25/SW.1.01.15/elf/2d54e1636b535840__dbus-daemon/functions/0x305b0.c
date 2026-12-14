// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000305a8、realloc，根据条件分支处理，返回处理结果。
// 名称：FUN_000305b0
// 地址：0x305b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void * FUN_000305b0(void *param_1,size_t param_2)

{
  void *pvVar1;

  if (param_2 == 0) {
    FUN_000305a8();
    return (void *)0x0;
  }
  pvVar1 = realloc(param_1,param_2);
  return pvVar1;
}
