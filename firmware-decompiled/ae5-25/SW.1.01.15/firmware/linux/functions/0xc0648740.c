// 功能：genetlink dumpit 回调的加锁包装：持全局 genl_mutex 调用 cb->dumpit 生成批量数据，完成后解锁并返回结果。
// 名称：genl_lock_dumpit
// 地址：0xc0648740
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 genl_lock_dumpit(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x14);
  mutex_lock(&DAT_c082f9f8);
  pcVar2 = *(code **)(iVar3 + 0xc);
  uVar1 = (*pcVar2)(param_1,param_2,extraout_r2,pcVar2,param_4);
  mutex_unlock(&DAT_c082f9f8);
  return uVar1;
}
