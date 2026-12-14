// 功能：sysfs poll_msecs 写回调：sscanf 解析毫秒数，阻塞事件并更新 ev->poll_msecs，再按条件恢复事件处理。
// 名称：disk_events_poll_msecs_store
// 地址：0xc0525398
// 组件：Linux
// 反编译器：Ghidra 12.2

int disk_events_poll_msecs_store(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iStack_14;

  if (param_4 == 0) {
    return -0x16;
  }
  iVar1 = sscanf(param_3,"%ld",&iStack_14);
  if ((iVar1 == 0) || (iStack_14 < -1)) {
    param_4 = -0x16;
  }
  else {
    disk_block_events(param_1 + -0x68);
    *(int *)(*(int *)(param_1 + 0x1bc) + 0x24) = iStack_14;
    __disk_unblock_events(param_1 + -0x68,1);
  }
  return param_4;
}
