// 功能：功能未能确认；函数体调用了 FUN_00018fd4。
// 名称：FUN_00019014
// 地址：0x19014
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00019024) */

undefined4 FUN_00019014(undefined4 param_1)

{
  if (DAT_000da63a == '\0') {
    param_1 = FUN_00018fd4();
    DAT_000da63a = '\x01';
  }
  return param_1;
}
