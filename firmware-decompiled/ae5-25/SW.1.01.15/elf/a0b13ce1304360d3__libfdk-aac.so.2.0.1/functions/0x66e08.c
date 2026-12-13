// 功能：功能未能确认。
// 名称：FUN_00066e08
// 地址：0x66e08
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00066e08(undefined4 *param_1,int param_2)

{
  if (param_2 << 0x1f < 0) {
    param_1[5] = 0;
  }
  if (param_2 << 0x1e < 0) {
    *param_1 = 1;
    param_1[1] = 10;
    param_1[2] = 5;
    param_1[3] = 5;
    param_1[4] = 3;
  }
  return;
}
