// 功能：功能未能确认；函数体调用了 FUN_0002cdb8、FUN_0002cdbc。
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
