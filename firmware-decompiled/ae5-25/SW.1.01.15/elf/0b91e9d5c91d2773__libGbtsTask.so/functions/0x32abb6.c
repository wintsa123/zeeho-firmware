// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032abb6
// 地址：0x32abb6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0032abb6(void)

{
  int iVar1;

  iVar1 = FUN_00327ef0();
  if (iVar1 == 0x80f1) {
    return 0x7c3eac91;
  }
  iVar1 = FUN_00327ef0();
  if (iVar1 == 0x8002) {
    return 0x7c36ac99;
  }
  iVar1 = FUN_00327ce0();
  if (((iVar1 == 0xae) || (iVar1 = FUN_00327ce0(), iVar1 == 0xaa)) ||
     (iVar1 = FUN_00327ce0(), iVar1 == 0xa9)) {
    return _DAT_7c46abff;
  }
  return 0xb5a2ac6f;
}
