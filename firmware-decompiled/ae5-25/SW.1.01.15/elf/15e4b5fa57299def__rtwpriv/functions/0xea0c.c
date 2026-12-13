// 功能：功能未能确认；函数体调用了 FUN_000137b8。
// 名称：FUN_0000ea0c
// 地址：0xea0c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000ea0c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20 = 0;
  local_1c = 0;
  puVar2 = (undefined4 *)(undefined1 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    local_20 = *param_2;
    puVar2 = &local_20;
  }
  local_18 = 0;
  local_14 = 0;
  iVar1 = FUN_000137b8(param_1,puVar2,&local_18,8);
  if (iVar1 != -1) {
    if (param_3 == (undefined4 *)0x0) {
      iVar1 = 0;
    }
    else {
      *param_3 = local_18;
      iVar1 = 0;
    }
  }
  return iVar1;
}
