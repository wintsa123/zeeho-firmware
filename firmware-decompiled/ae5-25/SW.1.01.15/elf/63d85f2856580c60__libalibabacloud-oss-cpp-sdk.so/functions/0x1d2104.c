// 功能：功能未能确认；函数体调用了 FUN_001d359a。
// 名称：FUN_001d2104
// 地址：0x1d2104
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d2104(undefined4 param_1,int param_2)

{
  int local_c;

  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    FUN_001d359a(param_1,&DAT_00252388);
  }
  return;
}
