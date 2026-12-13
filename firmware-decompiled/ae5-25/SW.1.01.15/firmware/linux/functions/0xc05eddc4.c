// 功能：功能未能确认；可见对 rt_mutex_trylock、rt_mutex_unlock 的调用。
// 名称：i2c_mux_trylock_bus
// 地址：0xc05eddc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2c_mux_trylock_bus(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  code *pcVar2;
  int iVar3;

  iVar3 = **(int **)(*(int *)(param_1 + 0xc) + 0x1dc);
  iVar1 = rt_mutex_trylock(iVar3 + 0x20);
  if (iVar1 != 0) {
    if ((-1 < param_2 << 0x1f) ||
       (pcVar2 = *(code **)(*(int *)(iVar3 + 0x10) + 4),
       iVar1 = (*pcVar2)(iVar3,param_2,extraout_r2,pcVar2,param_4), iVar1 != 0)) {
      return 1;
    }
    rt_mutex_unlock(iVar3 + 0x20);
  }
  return 0;
}
