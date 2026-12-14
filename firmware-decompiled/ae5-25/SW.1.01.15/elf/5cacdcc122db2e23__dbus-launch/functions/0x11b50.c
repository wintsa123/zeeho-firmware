// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_00011b50
// 地址：0x11b50
// 组件：dbus-launch
// 反编译器：Ghidra 12.2

void * FUN_00011b50(char *param_1)

{
  size_t sVar1;
  void *__dest;

  __dest = (void *)0x0;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    __dest = malloc(sVar1 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,sVar1 + 1);
    }
  }
  return __dest;
}
