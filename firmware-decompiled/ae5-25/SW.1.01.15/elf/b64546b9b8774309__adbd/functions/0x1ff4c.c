// 功能：功能未能确认；可见将 0 写入 DAT_000e3590 的操作。
// 名称：FUN_0001ff4c
// 地址：0x1ff4c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001ff4c(undefined4 param_1)

{
  int iVar1;
  int local_10;
  int local_c;

  FUN_0001f90e();
  local_10 = (**(code **)(DAT_000e3588 + 0x14))(0);
  if (local_10 != 0) {
    FUN_000295ac(9,1,"err.c",0x213);
    local_c = FUN_00040464(local_10,param_1);
    if (((DAT_000e3594 == 1) && (DAT_000e3590 != 0)) &&
       (iVar1 = FUN_0004098e(DAT_000e3590), iVar1 == 0)) {
      FUN_0004033a(DAT_000e3590);
      DAT_000e3590 = 0;
    }
    FUN_000295ac(10,1,"err.c",0x21c);
    (**(code **)(DAT_000e3588 + 0x18))(&local_10);
    if (local_c != 0) {
      FUN_0002019a(local_c);
    }
  }
  return;
}
