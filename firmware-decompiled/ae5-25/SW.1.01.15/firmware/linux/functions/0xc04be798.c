// 功能：检查 conflicting_open。
// 名称：check_conflicting_open
// 地址：0xc04be798
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 check_conflicting_open(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (param_3 << 0x14 < 0) {
    return 0;
  }
  iVar1 = param_1[10];
  if (param_2 == 0) {
    if (*param_1 << 5 < 0) {
      iVar1 = (**(code **)(param_1[0x16] + 0x30))
                        (param_1,0,0,*(code **)(param_1[0x16] + 0x30),param_4);
      iVar1 = *(int *)(iVar1 + 0x28);
    }
    if (0 < *(int *)(iVar1 + 0xb8)) {
      return 0xfffffff5;
    }
  }
  else if ((param_2 == 1) && ((1 < (uint)param_1[0x15] || (1 < *(int *)(iVar1 + 0xb0))))) {
    return 0xfffffff5;
  }
  return 0;
}
