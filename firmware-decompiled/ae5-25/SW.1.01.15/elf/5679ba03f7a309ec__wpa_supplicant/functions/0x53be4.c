// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_00053be4
// 地址：0x53be4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00053be4(uint *param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 1) {
    uVar1 = *param_1 & 0xfffeffff | 0x200;
  }
  else if (param_2 == 2) {
    uVar1 = *param_1 | 0x10200;
  }
  else {
    if (param_2 != 0) {
      return;
    }
    uVar1 = *param_1 & 0xfffefdff;
  }
  *param_1 = uVar1;
  return;
}
