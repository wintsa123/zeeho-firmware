// 功能：功能未能确认；函数体调用了 FUN_0001422c、FUN_000140c4。
// 名称：FUN_0001440c
// 地址：0x1440c
// 组件：nandwrite
// 反编译器：Ghidra 12.2

undefined4 FUN_0001440c(int param_1)

{
  int iVar1;
  int local_a8 [40];

  iVar1 = FUN_0001422c(local_a8);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  do {
    iVar1 = FUN_000140c4(local_a8);
    if (iVar1 == 0) {
      return 0;
    }
  } while (local_a8[0] != param_1);
  return 1;
}
