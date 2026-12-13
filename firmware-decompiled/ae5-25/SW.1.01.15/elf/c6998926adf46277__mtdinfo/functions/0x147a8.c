// 功能：功能未能确认；函数体调用了 FUN_000145c8、FUN_00014460。
// 名称：FUN_000147a8
// 地址：0x147a8
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

undefined4 FUN_000147a8(int param_1)

{
  int iVar1;
  int local_a8 [40];

  iVar1 = FUN_000145c8(local_a8);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  do {
    iVar1 = FUN_00014460(local_a8);
    if (iVar1 == 0) {
      return 0;
    }
  } while (local_a8[0] != param_1);
  return 1;
}
