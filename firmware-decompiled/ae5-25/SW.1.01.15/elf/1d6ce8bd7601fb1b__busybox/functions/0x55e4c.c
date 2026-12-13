// 功能：功能未能确认；函数体调用了 FUN_0004c648、FUN_00055e24。
// 名称：FUN_00055e4c
// 地址：0x55e4c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_00055e4c(undefined4 param_1)

{
  undefined8 uVar1;
  int local_20 [5];

  local_20[1] = 0x55ae1;
  local_20[2] = 0x955e3;
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  local_20[0] = 0;
  local_20[3] = 0;
  uVar1 = FUN_0004c648(local_20,param_1);
  if (local_20[0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00055e24();
  }
  FUN_0005551c();
  return uVar1;
}
