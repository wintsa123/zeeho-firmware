// 功能：功能未能确认；函数体调用了 FUN_41e18ca8。
// 名称：getifaddrs
// 地址：0x41e19500
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void getifaddrs(undefined4 param_1)

{
  int iVar1;

  do {
    iVar1 = FUN_41e18ca8(param_1);
  } while (iVar1 == -0xb);
  return;
}
