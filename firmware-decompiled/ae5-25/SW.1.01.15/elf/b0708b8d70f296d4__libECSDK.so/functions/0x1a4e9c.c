// 功能：功能未能确认；函数体调用了 FUN_001a3a7c。
// 名称：FUN_001a4e9c
// 地址：0x1a4e9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a4e9c(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    param_1 = (int *)*param_1;
    FUN_001a3a7c();
  } while (param_1 != (int *)0x0);
  return;
}
