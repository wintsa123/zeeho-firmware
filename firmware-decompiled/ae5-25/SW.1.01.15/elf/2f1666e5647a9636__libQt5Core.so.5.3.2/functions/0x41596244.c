// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_41596244
// 地址：0x41596244
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41596244(int *param_1,int param_2)

{
  if (*param_1 == 0) {
    param_1[10] = param_2;
  }
  return;
}
