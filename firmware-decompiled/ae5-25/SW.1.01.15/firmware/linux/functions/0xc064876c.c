// 功能：genetlink start 回调的加锁包装：cb->start 存在时持全局 genl_mutex 调用并解锁，返回结果。
// 名称：genl_lock_start
// 地址：0xc064876c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 genl_lock_start(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = 0;
  if (*(int *)(iVar2 + 8) != 0) {
    mutex_lock(&DAT_c082f9f8);
    uVar1 = (**(code **)(iVar2 + 8))(param_1);
    mutex_unlock(&DAT_c082f9f8);
  }
  return uVar1;
}
