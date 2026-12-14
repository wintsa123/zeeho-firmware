// 功能：驱动 attach 回调用：对设备执行总线 match，若返回 defer 则入延迟队列；否则锁 bus/device 后对未绑定设备调用 driver_probe_device。
// 名称：__driver_attach
// 地址：0xc0585b34
// 组件：Linux
// 反编译器：Ghidra 12.2

int __driver_attach(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;

  pcVar2 = *(code **)(*(int *)(param_2 + 4) + 0x1c);
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)();
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == -0x205) {
      driver_deferred_probe_add(param_1);
    }
    else if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (*param_1 != 0) {
    mutex_lock(*param_1 + 0x34);
  }
  piVar3 = param_1 + 0xd;
  mutex_lock(piVar3);
  if (param_1[0x11] == 0) {
    driver_probe_device(param_2,param_1);
    mutex_unlock(piVar3);
    iVar1 = *param_1;
  }
  else {
    mutex_unlock(piVar3);
    iVar1 = *param_1;
  }
  if (iVar1 != 0) {
    mutex_unlock(iVar1 + 0x34);
  }
  return 0;
}
