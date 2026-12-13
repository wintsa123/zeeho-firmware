// 功能：功能未能确认；可见对 mutex_lock_interruptible、mutex_unlock 的调用。
// 名称：unix_set_peek_off
// 地址：0xc0694b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_set_peek_off(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = mutex_lock_interruptible(param_1 + 0x1d4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x198) = param_2;
    mutex_unlock(param_1 + 0x1d4);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}
