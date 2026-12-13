// 功能：功能未能确认；可见对 mutex_lock、erase_effect 的调用。
// 名称：flush_effects
// 地址：0xc05e7740
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 flush_effects(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc0);
  mutex_lock(iVar3 + 0x2c);
  if (0 < *(int *)(iVar3 + 0x38)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      erase_effect(param_1,iVar1,param_2);
      iVar1 = iVar2;
    } while (iVar2 < *(int *)(iVar3 + 0x38));
  }
  mutex_unlock(iVar3 + 0x2c);
  return 0;
}
