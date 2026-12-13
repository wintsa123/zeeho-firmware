// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0002b65c
// 地址：0x2b65c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b65c(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  free(param_1);
  return uVar1;
}
