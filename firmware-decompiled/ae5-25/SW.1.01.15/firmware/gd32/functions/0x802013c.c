// 功能：ACC 断开时由 0x80200ac 登记的定时回调，依次处理电源请求 8 和 3。
// 名称：FUN_0802013c
// 地址：0x802013c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802013c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803f9bc(8,0,param_3,param_4,param_4);
  FUN_0803f9dc(3,0);
  return;
}
