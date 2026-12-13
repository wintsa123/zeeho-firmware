// 功能：功能未能确认；可见调用方 BN_uadd。
// 名称：FUN_00090cb4
// 地址：0x90cb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00090cb4(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) < param_2) {
    FUN_00090b70();
    return;
  }
  return;
}
