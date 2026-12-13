// 功能：功能未能确认；可见对 dev_err、_kstrtoul 的调用。
// 名称：sensors_enable_wakeup_store
// 地址：0xc06135a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sensors_enable_wakeup_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint auStack_14 [2];

  iVar2 = *(int *)(param_1 + 0x4c);
  if (*(int *)(iVar2 + 0x7c) == 0) {
    dev_err(param_1,"Invalid sensor class enable_wakeup handle\n");
    iVar1 = -0x16;
  }
  else {
    iVar1 = _kstrtoul(param_3,10,auStack_14);
    if (iVar1 == 0) {
      auStack_14[0] = (uint)(auStack_14[0] != 0);
      iVar1 = (**(code **)(iVar2 + 0x7c))(iVar2);
      if (iVar1 == 0) {
        *(uint *)(iVar2 + 0x48) = auStack_14[0];
        iVar1 = param_4;
      }
    }
  }
  return iVar1;
}
