// 功能：功能未能确认；可见返回表达式 param_1 + 0x86。
// 名称：FUN_00078518
// 地址：0x78518
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00078518(int param_1,uint *param_2)

{
  uint uVar1;
  undefined8 uVar2;

  *param_2 = 0;
  while ((uVar1 = *param_2, uVar1 < 5 &&
         (uVar2 = FUN_00077a66(uVar1 * 6 + param_1 + 0x86),
         param_2 = (uint *)((ulonglong)uVar2 >> 0x20), (int)uVar2 == 0))) {
    *param_2 = uVar1 + 1;
  }
  return param_1 + 0x86;
}
