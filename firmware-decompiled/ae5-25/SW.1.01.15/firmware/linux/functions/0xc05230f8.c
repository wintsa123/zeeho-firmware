// 功能：功能未能确认；块设备的保存路径（blk_mq_hw_sysfs_store），调用 mutex_lock、mutex_unlock。
// 名称：blk_mq_hw_sysfs_store
// 地址：0xc05230f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_mq_hw_sysfs_store(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + -0x94);
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar1 = 0xfffffffb;
  }
  else {
    iVar3 = iVar2 + 0x38c;
    uVar1 = param_4;
    mutex_lock(iVar3);
    if (*(int *)(iVar2 + 0x204) << 0x1a < 0) {
      uVar1 = 0xfffffffe;
    }
    else {
      uVar1 = (**(code **)(param_2 + 0xc))
                        (param_1 + -0xc0,param_3,param_4,*(code **)(param_2 + 0xc),uVar1);
    }
    mutex_unlock(iVar3);
  }
  return uVar1;
}
