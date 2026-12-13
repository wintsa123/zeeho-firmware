// 功能：功能未能确认；可见对 kstrtouint、__msecs_to_jiffies 的调用。
// 名称：sdev_store_queue_ramp_up_period
// 地址：0xc059d9d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sdev_store_queue_ramp_up_period
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];

  iVar1 = kstrtouint(param_3,10,auStack_14);
  if (iVar1 == 0) {
    uVar2 = __msecs_to_jiffies(auStack_14[0]);
    *(undefined4 *)(param_1 + -0xac) = uVar2;
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
