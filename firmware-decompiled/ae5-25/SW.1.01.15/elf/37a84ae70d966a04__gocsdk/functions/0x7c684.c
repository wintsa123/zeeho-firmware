// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0007c684
// 地址：0x7c684
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007c684(undefined2 *param_1,undefined2 param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  do {
    param_3 = param_3 + -1;
    *param_1 = param_2;
    param_1 = param_1 + 1;
  } while (param_3 != 0);
  return;
}
