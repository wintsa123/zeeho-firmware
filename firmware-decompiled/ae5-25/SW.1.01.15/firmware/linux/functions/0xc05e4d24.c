// 功能：刷新输入设备事件队列：持 input_mutex 调用设备 flush 回调，将缓冲事件清空。
// 名称：input_flush_device
// 地址：0xc05e4d24
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_flush_device(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = mutex_lock_interruptible(iVar3 + 0x170);
  if (iVar1 == 0) {
    pcVar2 = *(code **)(iVar3 + 0x164);
    if (pcVar2 != (code *)0x0) {
      iVar1 = (*pcVar2)(iVar3,param_2,extraout_r2,pcVar2,param_4);
    }
    mutex_unlock(iVar3 + 0x170);
  }
  return iVar1;
}
