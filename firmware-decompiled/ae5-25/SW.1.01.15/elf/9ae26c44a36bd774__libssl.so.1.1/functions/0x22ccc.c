// 功能：功能未能确认；函数体调用了 FUN_00022b68。
// 名称：FUN_00022ccc
// 地址：0x22ccc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00022ccc(int param_1)

{
  uint uVar1;

  uVar1 = *(int *)(*(int *)(param_1 + 0x80) + 0x18c) << 1;
  if (59999999 < uVar1) {
    uVar1 = 60000000;
  }
  *(uint *)(*(int *)(param_1 + 0x80) + 0x18c) = uVar1;
  FUN_00022b68();
  return;
}
