// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202e978、dbus_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420256d8
// 地址：0x420256d8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420256d8(int param_1)

{
  int iVar1;

  iVar1 = FUN_4202e978();
  if (iVar1 == 1) {
    dbus_free(*(undefined4 *)(param_1 + 0x14));
    dbus_free(param_1);
    return;
  }
  return;
}
