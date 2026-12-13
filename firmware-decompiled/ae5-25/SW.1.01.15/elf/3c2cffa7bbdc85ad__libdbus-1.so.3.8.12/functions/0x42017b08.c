// 功能：功能未能确认。
// 名称：FUN_42017b08
// 地址：0x42017b08
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42017b08(int param_1,int *param_2)

{
  *param_2 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  *param_2 = param_1 + 0x18;
  return 1;
}
