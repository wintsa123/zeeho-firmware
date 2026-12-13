// 功能：功能未能确认；函数体调用了 FUN_0042d82c、FUN_00428e3e。
// 名称：FUN_0042d8da
// 地址：0x42d8da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042d8da(int param_1,undefined4 param_2)

{
  int local_10;
  int local_c;

  local_c = *(int *)(param_1 + 0xc);
  FUN_0042d82c(local_c);
  local_10 = local_c + 0x138;
  FUN_00428e3e(param_2,&local_10);
  return;
}
