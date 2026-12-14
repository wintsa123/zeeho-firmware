// 功能：清理 serio 驱动状态：持 drv_mutex 锁，若已绑定驱动且提供 cleanup 回调则调用，然后解锁。
// 名称：serio_cleanup
// 地址：0xc05e34fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_cleanup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  code *pcVar3;

  mutex_lock(param_1 + 0xfc);
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  if ((*(int *)(param_1 + 0xf8) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_1 + 0xf8) + 0x20), pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_1);
    uVar1 = extraout_r1_00;
    uVar2 = extraout_r2_00;
  }
  mutex_unlock(param_1 + 0xfc,uVar1,uVar2,param_4);
  return;
}
