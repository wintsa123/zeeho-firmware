// 功能：功能未能确认；可见对 mutex_lock、erase_effect 的调用。
// 名称：input_ff_erase
// 地址：0xc05e7708
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_ff_erase(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x18) << 10 < 0) {
    iVar2 = *(int *)(param_1 + 0xc0) + 0x2c;
    mutex_lock(iVar2);
    uVar1 = erase_effect(param_1,param_2,param_3);
    mutex_unlock(iVar2);
  }
  else {
    uVar1 = 0xffffffda;
  }
  return uVar1;
}
