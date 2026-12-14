// 功能：块转换设备 ioctl 回调：取设备引用并持锁后，将 ioctl 转发给块转换驱动的 ioctl 实现。
// 名称：blktrans_ioctl
// 地址：0xc05ac714
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blktrans_ioctl(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)blktrans_dev_get(*(undefined4 *)(param_1 + 0x48));
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xfffffffa;
  }
  else {
    mutex_lock(piVar1 + 4);
    if (piVar1[3] == 0) {
      uVar2 = 0xfffffffa;
    }
    else if (param_3 == 0x1261) {
      uVar2 = 0;
      if (*(code **)(*piVar1 + 0x28) != (code *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
      }
    }
    else {
      uVar2 = 0xffffffe7;
    }
    mutex_unlock(piVar1 + 4);
    blktrans_dev_put(piVar1);
  }
  return uVar2;
}
