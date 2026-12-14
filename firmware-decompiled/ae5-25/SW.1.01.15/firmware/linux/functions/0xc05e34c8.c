// 功能：断开 serio 驱动：持 drv_mutex 锁，若端口已绑定驱动则调用其 disconnect 回调，随后释放锁。
// 名称：serio_disconnect_driver
// 地址：0xc05e34c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_disconnect_driver(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;

  mutex_lock(param_1 + 0xfc);
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  if (*(int *)(param_1 + 0xf8) != 0) {
    (**(code **)(*(int *)(param_1 + 0xf8) + 0x1c))(param_1);
    uVar1 = extraout_r1_00;
    uVar2 = extraout_r2_00;
  }
  mutex_unlock(param_1 + 0xfc,uVar1,uVar2,param_4);
  return;
}
