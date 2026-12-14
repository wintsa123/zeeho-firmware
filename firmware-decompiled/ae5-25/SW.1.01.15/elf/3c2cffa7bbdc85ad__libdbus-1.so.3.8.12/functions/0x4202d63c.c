// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202d63c
// 地址：0x4202d63c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d63c(undefined4 *param_1,undefined4 *param_2)

{
  void *__dest;

  __dest = (void *)dbus_malloc(param_1[1] + 1);
  *param_2 = __dest;
  if (__dest != (void *)0x0) {
    memcpy(__dest,(void *)*param_1,param_1[1] + 1);
  }
  return __dest != (void *)0x0;
}
