// 功能：功能未能确认；函数体调用了 FUN_000204d8。
// 名称：FUN_00020554
// 地址：0x20554
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00020554(int param_1)

{
  int iVar1;
  int local_c [2];

  local_c[0] = 0;
  if ((*(int *)(param_1 + 4) << 0x1f < 0) || (iVar1 = FUN_000204d8(param_1,local_c), iVar1 == 0)) {
    return false;
  }
  return local_c[0] != 0;
}
