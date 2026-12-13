// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：FUN_0003de5c
// 地址：0x3de5c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003de5c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int local_10;

  local_10 = param_2;
  if (param_2 < 0) {
    local_10 = 0;
  }
  if (param_3 < local_10) {
    local_10 = param_3;
  }
  do {
    if (local_10 == 0) {
      return 1;
    }
    iVar1 = FUN_0003dcba(param_1,&DAT_000c05b4);
    local_10 = local_10 + -1;
  } while (iVar1 == 1);
  return 0;
}
