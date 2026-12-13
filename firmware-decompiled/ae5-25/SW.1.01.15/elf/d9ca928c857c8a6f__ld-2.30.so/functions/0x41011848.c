// 功能：功能未能确认；可见将 0x16 写入 DAT_41029954 的操作。
// 名称：FUN_41011848
// 地址：0x41011848
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41011848(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    DAT_41029954 = 0x16;
    return 0xffffffff;
  }
  uVar1 = *param_1;
  free(param_1);
  uVar1 = FUN_41011cd4(uVar1);
  return uVar1;
}
