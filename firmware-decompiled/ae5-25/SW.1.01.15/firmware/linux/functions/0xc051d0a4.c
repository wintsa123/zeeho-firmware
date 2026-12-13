// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：queue_attr_store
// 地址：0xc051d0a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_attr_store(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_2 + 0xc) == 0) {
    uVar1 = 0xfffffffb;
  }
  else {
    iVar2 = param_1 + 0x178;
    uVar1 = param_4;
    mutex_lock(iVar2);
    if (*(int *)(param_1 + -0x10) << 0x1a < 0) {
      uVar1 = 0xfffffffe;
      mutex_unlock(iVar2);
    }
    else {
      uVar1 = (**(code **)(param_2 + 0xc))
                        (param_1 + -0x214,param_3,param_4,*(code **)(param_2 + 0xc),uVar1);
      mutex_unlock(iVar2);
    }
  }
  return uVar1;
}
