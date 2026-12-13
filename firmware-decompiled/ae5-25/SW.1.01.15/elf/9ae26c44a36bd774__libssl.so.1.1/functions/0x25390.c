// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0xf18 处的操作。
// 名称：FUN_00025390
// 地址：0x25390
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00025390(int *param_1,int param_2)

{
  *param_1 = param_2;
  *(undefined4 *)(param_2 + 0xf18) = 1;
  FUN_00027488(param_1 + 0xaa,0x20);
  return;
}
