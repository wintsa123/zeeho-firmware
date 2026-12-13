// 功能：功能未能确认。
// 名称：FUN_001332c0
// 地址：0x1332c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_001332c0(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 < *(uint *)(param_1 + 0x14)) {
    return 0;
  }
  if (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) {
    uVar1 = 0;
  }
  return uVar1;
}
