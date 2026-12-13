// 功能：功能未能确认；函数体调用了 FUN_00013fb4、FUN_00013e4c。
// 名称：FUN_00014194
// 地址：0x14194
// 组件：nanddump
// 反编译器：Ghidra 12.2

undefined4 FUN_00014194(int param_1)

{
  int iVar1;
  int local_a8 [40];

  iVar1 = FUN_00013fb4(local_a8);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  do {
    iVar1 = FUN_00013e4c(local_a8);
    if (iVar1 == 0) {
      return 0;
    }
  } while (local_a8[0] != param_1);
  return 1;
}
