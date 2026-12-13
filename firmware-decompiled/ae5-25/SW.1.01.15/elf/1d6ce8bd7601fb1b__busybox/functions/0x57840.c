// 功能：功能未能确认；可见返回表达式 param_2 + 1。
// 名称：FUN_00057840
// 地址：0x57840
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_00057840(undefined1 param_1,undefined1 *param_2)

{
  if (*(undefined1 **)(DAT_000d9ac4 + 8) == param_2) {
    param_2 = (undefined1 *)FUN_00057708();
  }
  *param_2 = param_1;
  return param_2 + 1;
}
