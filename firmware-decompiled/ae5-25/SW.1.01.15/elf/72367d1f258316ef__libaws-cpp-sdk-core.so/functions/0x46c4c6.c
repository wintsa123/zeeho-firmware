// 功能：功能未能确认；函数体调用了 FUN_0046b96a。
// 名称：FUN_0046c4c6
// 地址：0x46c4c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046c4c6(int param_1,undefined4 param_2)

{
  int local_10;
  int local_c;

  local_c = *(int *)(param_1 + 0xc);
  local_10 = local_c + 0x90;
  FUN_0046b96a(param_2,&local_10);
  return;
}
