// 功能：以目标缓冲区构造临时字符串输出流，调用格式化例程并在末尾写零终止符。
// 名称：FUN_0804ac20
// 地址：0x804ac20
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804ac20(undefined1 *param_1,undefined4 param_2)

{
  undefined1 *local_78 [2];
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined4 local_64;

  local_64 = 0x7fffffff;
  local_70 = 0x7fffffff;
  local_6c = 0xffff0208;
  local_78[0] = param_1;
  local_68 = param_1;
  FUN_0804b298(_DAT_20000610,local_78,param_2);
  *local_78[0] = 0;
  return;
}
