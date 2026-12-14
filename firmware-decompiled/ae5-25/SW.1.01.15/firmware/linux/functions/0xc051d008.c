// 功能：sysfs 设置队列 poll 开关：要求队列具备 mq poll 操作，解析布尔值后置位或清除 QUEUE_FLAG_POLL，失败返回 -EINVAL。
// 名称：queue_poll_store
// 地址：0xc051d008
// 组件：Linux
// 反编译器：Ghidra 12.2

int queue_poll_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int aiStack_14 [2];

  if ((*(int *)(param_1 + 0x6c) == 0) || (*(int *)(*(int *)(param_1 + 0x6c) + 8) == 0)) {
    return -0x16;
  }
  iVar1 = _kstrtoul(param_2,10,aiStack_14);
  if (iVar1 == 0) {
    if (-1 < param_3) {
      disableIRQinterrupts();
      if (aiStack_14[0] == 0) {
        uVar2 = *(uint *)(param_1 + 0x204) & 0xffbfffff;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x204) | 0x400000;
      }
      *(uint *)(param_1 + 0x204) = uVar2;
      enableIRQinterrupts();
    }
  }
  else {
    param_3 = -0x16;
  }
  return param_3;
}
