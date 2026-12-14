// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024378，读写参数对象字段。
// 名称：FUN_000243b0
// 地址：0x243b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000243b0(void)

{
  int iVar1;

  iVar1 = FUN_00024378();
  *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 7U & 0xfffffff8;
  return;
}
