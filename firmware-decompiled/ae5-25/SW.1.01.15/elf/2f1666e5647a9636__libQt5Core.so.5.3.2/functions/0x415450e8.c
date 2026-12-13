// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_415450e8
// 地址：0x415450e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415450e8(int *param_1,int param_2)

{
  if (param_2 << 0x18 < 0) {
    FUN_4154a236(*(undefined4 *)(*param_1 + 0xc));
  }
  if (param_2 << 0x19 < 0) {
    FUN_4154a236(*(undefined4 *)(*param_1 + 8));
  }
  if (param_2 << 0x1a < 0) {
    FUN_4154a236(*(undefined4 *)(*param_1 + 4));
  }
  if (param_2 << 0x1b < 0) {
    FUN_4154a236(*(undefined4 *)*param_1);
  }
  if (*param_1 != 0) {
    FUN_415492fe();
    *param_1 = 0;
  }
  return;
}
