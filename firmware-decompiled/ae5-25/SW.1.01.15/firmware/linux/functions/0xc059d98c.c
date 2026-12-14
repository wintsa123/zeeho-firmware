// 功能：sysfs queue_depth 写回调：读取新的队列深度，校验其不小于 1 且不超过主机模板的 can_queue，再调用主机模板的 change_queue_depth 调整设备队列深度，成功后更新设备结构中的队列深度记录字段。
// 名称：sdev_store_queue_depth
// 地址：0xc059d98c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sdev_store_queue_depth(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + -0xe8) + 0x4c);
  iVar1 = *(int *)(iVar2 + 0x4c);
  if (((iVar1 == 0) || (iVar1 = simple_strtoul(param_3,0,0,iVar1,param_4), iVar1 < 1)) ||
     (*(int *)(*(int *)(param_1 + -0xe8) + 0xcc) < iVar1)) {
    return -0x16;
  }
  iVar1 = (**(code **)(iVar2 + 0x4c))(param_1 + -0xe8);
  if (-1 < iVar1) {
    *(undefined2 *)(param_1 + -0xb6) = *(undefined2 *)(param_1 + -0xb8);
    iVar1 = param_4;
  }
  return iVar1;
}
