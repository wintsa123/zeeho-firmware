// 功能：在连接锁保护下读取错误码字段 0x2b0，返回该错误码是否为零，以判断连接是否无错误
// 名称：FUN_004382a6
// 地址：0x4382a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_004382a6(int param_1)

{
  int iVar1;

  FUN_00434154(param_1);
  iVar1 = *(int *)(param_1 + 0x2b0);
  FUN_00434194(param_1);
  return iVar1 == 0;
}
