// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00010d2c
// 地址：0x10d2c
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010d2c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  if (param_2 == 0) {
    puVar1 = (undefined4 *)FUN_000107c0(param_1,0x10);
  }
  else {
    puVar1 = (undefined4 *)FUN_000107e8();
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_2;
    *puVar1 = 0x73682a85;
    puVar1[1] = 0x17f;
    puVar1[3] = 0;
  }
  return;
}
