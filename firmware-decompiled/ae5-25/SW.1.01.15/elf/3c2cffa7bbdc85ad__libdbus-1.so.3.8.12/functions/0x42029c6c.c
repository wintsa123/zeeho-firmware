// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dbus_threads_init_default、FUN_420304f4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42029c6c
// 地址：0x42029c6c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029c6c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = dbus_threads_init_default();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_420304f4();
  }
  *param_1 = uVar2;
  return;
}
