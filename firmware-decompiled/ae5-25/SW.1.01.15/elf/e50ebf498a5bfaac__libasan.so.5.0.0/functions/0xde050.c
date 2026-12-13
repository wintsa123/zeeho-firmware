// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：FUN_000de050
// 地址：0xde050
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000de050(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puVar2;

  FUN_000e9664();
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  iVar1 = FUN_000e8f74();
  *(char *)(param_1 + 0xc) = (char)iVar1;
  if (iVar1 == 0) {
    puVar2 = &DAT_00115a58;
  }
  else {
    puVar2 = &DAT_001005c8;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar2);
  return param_1;
}
