// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：genl_lock_done
// 地址：0xc0648710
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 genl_lock_done(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x10) != 0) {
    mutex_lock(&DAT_c082f9f8);
    uVar1 = (**(code **)(iVar2 + 0x10))(param_1);
    mutex_unlock(&DAT_c082f9f8);
  }
  return uVar1;
}
