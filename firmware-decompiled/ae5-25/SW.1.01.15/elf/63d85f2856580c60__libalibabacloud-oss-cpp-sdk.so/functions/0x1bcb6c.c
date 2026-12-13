// 功能：功能未能确认；函数体调用了 FUN_001bcade。
// 名称：FUN_001bcb6c
// 地址：0x1bcb6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bcb6c(int param_1,int param_2)

{
  FUN_001bcade(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  return;
}
