// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_001aa18c
// 地址：0x1aa18c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001aa18c(int param_1,int param_2,uint param_3)

{
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x2c4) == 0) {
    param_3 = param_3 | 1;
  }
  if (param_3 != 0) {
    FUN_001a9dc8();
  }
  return 0;
}
