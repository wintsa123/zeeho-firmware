// 功能：功能未能确认；函数体调用了 FUN_000183dc。
// 名称：FT_Cos
// 地址：0x1a540
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Cos(undefined4 param_1)

{
  int local_10 [2];

  local_10[0] = 0xdbd95b;
  local_10[1] = 0;
  FUN_000183dc(local_10,local_10 + 1,param_1);
  return local_10[0] + 0x80 >> 8;
}
