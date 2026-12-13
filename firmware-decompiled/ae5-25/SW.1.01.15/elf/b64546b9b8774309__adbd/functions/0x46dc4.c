// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FUN_00046dc4
// 地址：0x46dc4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00046dc4(int param_1)

{
  undefined4 uVar1;
  int *local_4c;
  int local_48 [14];
  int local_10;
  undefined4 *local_c;

  local_4c = local_48;
  if (param_1 < 0) {
    uVar1 = 0;
  }
  else {
    local_48[0] = param_1;
    local_c = (undefined4 *)FUN_00046d98(&local_4c,&PTR_DAT_000e271c,0x28);
    if (local_c == (undefined4 *)0x0) {
      if (DAT_000e4cfc == 0) {
        uVar1 = 0;
      }
      else {
        local_10 = FUN_0003ff6c(DAT_000e4cfc,local_48);
        if (local_10 == -1) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_00040136(DAT_000e4cfc,local_10);
        }
      }
    }
    else {
      uVar1 = *local_c;
    }
  }
  return uVar1;
}
