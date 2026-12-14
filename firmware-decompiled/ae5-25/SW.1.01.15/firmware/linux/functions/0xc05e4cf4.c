// 功能：独占抓取输入设备：持 input_mutex 检查设备未被其他 handle 抓取，成功后标记 grab 关联。
// 名称：input_grab_device
// 地址：0xc05e4cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_grab_device(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = mutex_lock_interruptible(iVar2 + 0x170);
  if (iVar1 == 0) {
    if (*(int *)(iVar2 + 0x16c) == 0) {
      *(int *)(iVar2 + 0x16c) = param_1;
    }
    else {
      iVar1 = -0x10;
    }
    mutex_unlock(iVar2 + 0x170);
  }
  return iVar1;
}
