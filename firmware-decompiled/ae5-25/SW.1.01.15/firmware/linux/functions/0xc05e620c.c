// 功能：功能未能确认；输入设备的注销路径（__input_unregister_device），调用 mutex_lock、mutex_unlock、input_dev_release_keys_part_0。
// 名称：__input_unregister_device
// 地址：0xc05e620c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __input_unregister_device(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  mutex_lock(param_1 + 0x170);
  *(undefined1 *)(param_1 + 0x180) = 1;
  mutex_unlock(param_1 + 0x170);
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x18) << 0x1e < 0) {
    input_dev_release_keys_part_0(param_1);
  }
  iVar2 = param_1 + 0x2c0;
  piVar3 = (int *)*(int *)(param_1 + 0x2c0);
  while ((int *)iVar2 != piVar3) {
    piVar3[-4] = 0;
    piVar3 = (int *)*piVar3;
  }
  enableIRQinterrupts();
  mutex_lock(&DAT_c082b7b8);
  piVar3 = *(int **)(param_1 + 0x2c0);
  piVar1 = (int *)**(int **)(param_1 + 0x2c0);
  while ((int *)iVar2 != piVar3) {
    (**(code **)(piVar3[-1] + 0x18))();
    piVar3 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  if (iVar2 != *(int *)(param_1 + 0x2c0)) {
    warn_slowpath_null("drivers/input/input.c",0x7f2);
  }
  del_timer(param_1 + 200);
  piVar3 = *(int **)(param_1 + 0x2cc);
  iVar2 = *(int *)(param_1 + 0x2c8);
  *(int **)(iVar2 + 4) = piVar3;
  _DAT_c084aabc = _DAT_c084aabc + 1;
  *piVar3 = iVar2;
  *(int *)(param_1 + 0x2c8) = param_1 + 0x2c8;
  *(int *)(param_1 + 0x2cc) = param_1 + 0x2c8;
  __wake_up(&DAT_c082b7b0,3,1,0);
  mutex_unlock(&DAT_c082b7b8);
  device_del(param_1 + 0x188);
  return;
}
