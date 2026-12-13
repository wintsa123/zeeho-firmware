// 功能：功能未能确认。
// 名称：FUN_001332dc
// 地址：0x1332dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_001332dc(int param_1)

{
  int iVar1;

  if (*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14)) {
    iVar1 = *(uint *)(param_1 + 0x14) - *(uint *)(param_1 + 0x10);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
