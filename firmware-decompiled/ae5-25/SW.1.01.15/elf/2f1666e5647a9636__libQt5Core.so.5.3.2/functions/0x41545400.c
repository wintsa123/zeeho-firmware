// 功能：功能未能确认；函数体调用了 FUN_4154a236、FUN_415492fe。
// 名称：FUN_41545400
// 地址：0x41545400
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41545400(char *param_1)

{
  if ((*param_1 == '\x03') && (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0)) {
    FUN_4154a236(**(undefined4 **)(param_1 + 8));
    FUN_4154a236(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    if (*(int *)(param_1 + 8) != 0) {
      FUN_415492fe();
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
    }
  }
  return;
}
