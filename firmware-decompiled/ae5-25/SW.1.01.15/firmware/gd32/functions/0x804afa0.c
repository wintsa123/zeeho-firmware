// 功能：构造内存输出流并将格式串和参数表交给 0x804b298，写入字符串结束符。
// 名称：FUN_0804afa0
// 地址：0x804afa0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804afa0(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_70 [2];
  undefined4 local_68;
  undefined4 local_64;
  undefined1 *local_60;
  undefined4 local_5c;

  local_5c = 0x7fffffff;
  local_68 = 0x7fffffff;
  local_64 = 0xffff0208;
  local_70[0] = param_1;
  local_60 = param_1;
  FUN_0804b298(_DAT_20000610,local_70,param_2,param_3);
  *local_70[0] = 0;
  return;
}
