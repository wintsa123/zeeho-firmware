// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：FUN_4154a2fc
// 地址：0x4154a2fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154a2fc(int *param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1[3];
  if (((uint)param_1[2] < uVar1 + param_2) || (CARRY4(uVar1,param_2))) {
    FUN_41549306(0x6ead);
    return;
  }
  param_1[3] = uVar1 + param_2;
  param_1[1] = uVar1 + *param_1;
  return;
}
