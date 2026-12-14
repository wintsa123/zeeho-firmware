// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cdb8、FUN_0002cdbc，读写参数对象字段。
// 名称：FUN_0001c528
// 地址：0x1c528
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001c528(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  FUN_0002cdb8(uVar1,0);
  FUN_0002cdbc(uVar1,1);
  return;
}
