// 功能：释放输入设备：持 input_mutex 调用 __input_release_device 完成解绑与关闭通知。
// 名称：input_release_device
// 地址：0xc05e4ebc
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_release_device(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc) + 0x170;
  mutex_lock(iVar1);
  __input_release_device(param_1);
  mutex_unlock(iVar1,extraout_r1,extraout_r2,param_4);
  return;
}
