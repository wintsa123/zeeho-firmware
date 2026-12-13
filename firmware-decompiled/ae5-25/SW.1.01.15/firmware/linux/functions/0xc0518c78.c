// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：elv_attr_store
// 地址：0xc0518c78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 elv_attr_store(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)(param_2 + 0xc) == 0) {
    uVar1 = 0xfffffffb;
  }
  else {
    uVar2 = param_4;
    mutex_lock(param_1 + 0x24);
    uVar1 = 0xfffffffe;
    if (*(int *)(param_1 + -8) != 0) {
      uVar1 = (**(code **)(param_2 + 0xc))
                        (param_1 + -8,param_3,param_4,*(code **)(param_2 + 0xc),uVar2);
    }
    mutex_unlock(param_1 + 0x24);
  }
  return uVar1;
}
