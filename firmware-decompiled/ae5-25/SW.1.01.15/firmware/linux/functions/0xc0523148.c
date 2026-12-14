// 功能：hctx sysfs 属性读入口：持有队列 sysfs_lock 期间调用属性 show 回调并返回输出长度。
// 名称：blk_mq_hw_sysfs_show
// 地址：0xc0523148
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_mq_hw_sysfs_show(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + -0x94);
  if (*(int *)(param_2 + 8) == 0) {
    uVar1 = 0xfffffffb;
  }
  else {
    iVar3 = iVar2 + 0x38c;
    mutex_lock(iVar3);
    if (*(int *)(iVar2 + 0x204) << 0x1a < 0) {
      uVar1 = 0xfffffffe;
    }
    else {
      uVar1 = (**(code **)(param_2 + 8))(param_1 + -0xc0,param_3);
    }
    mutex_unlock(iVar3);
  }
  return uVar1;
}
