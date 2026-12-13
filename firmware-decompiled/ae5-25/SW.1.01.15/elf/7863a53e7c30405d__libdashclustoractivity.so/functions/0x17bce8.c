// 功能：功能未能确认；可见调用方 init_rs。
// 名称：FUN_0017bce8
// 地址：0x17bce8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017bce8(uint *param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_1[1];
  for (; (int)uVar1 <= param_2;
      param_2 = ((int)(param_2 - uVar1) >> (*param_1 & 0xff)) + (param_2 - uVar1 & uVar1)) {
  }
  return;
}
