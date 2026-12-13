// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0008abe0
// 地址：0x8abe0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008abe0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + -4);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 < 0) {
        return 0;
      }
    } while (*piVar1 != param_2);
    uVar2 = 1;
  }
  return uVar2;
}
