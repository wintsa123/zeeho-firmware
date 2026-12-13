// 功能：功能未能确认；可见对 mutex_lock、idr_find_slowpath 的调用。
// 名称：gckOS_SignalUserSignal
// 地址：0xc056e70c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_SignalUserSignal(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  uint *puVar2;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0xffffffff;
  }
  mutex_lock();
  puVar2 = *(uint **)(param_1 + 0x20);
  if (puVar2 != (uint *)0x0) {
    if ((param_2 & 0xffffff00) == *puVar2) {
      puVar1 = (undefined4 *)puVar2[(param_2 & 0xff) + 2];
      goto LAB_c056e736;
    }
  }
  puVar1 = (undefined4 *)idr_find_slowpath(param_1 + 0x20,param_2);
LAB_c056e736:
  if (puVar1 != (undefined4 *)0x0) {
    if (param_3 == 0) {
      *puVar1 = 0;
    }
    else {
      puVar1[6] = 0;
      complete();
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      mutex_unlock();
    }
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0xffffffed;
  }
  mutex_unlock();
  return 0xffffffed;
}
