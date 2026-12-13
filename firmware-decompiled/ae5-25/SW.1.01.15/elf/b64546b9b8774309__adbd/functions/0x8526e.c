// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：FUN_0008526e
// 地址：0x8526e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008526e(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int local_c;

  if (param_1[1] == 0) {
    iVar2 = param_1[2];
    local_c = FUN_00040112(iVar2);
    while (local_c = local_c + -1, -1 < local_c) {
      iVar1 = FUN_00040136(iVar2,local_c);
      FUN_0002a054(*(undefined4 *)(iVar1 + 8));
      FUN_0002a054(*(undefined4 *)(iVar1 + 4));
      FUN_0002a054(iVar1);
    }
    if (iVar2 != 0) {
      FUN_000400e2(iVar2);
    }
    FUN_0002a054(*param_1);
    FUN_0002a054(param_1);
  }
  return;
}
