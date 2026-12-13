// 功能：功能未能确认；通过 *param_2 + 4 处的函数指针间接调用。
// 名称：FUN_001c6c9a
// 地址：0x1c6c9a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c6c9a(undefined4 param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return;
}
