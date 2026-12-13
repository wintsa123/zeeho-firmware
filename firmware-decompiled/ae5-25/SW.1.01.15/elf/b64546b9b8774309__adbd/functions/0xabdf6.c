// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_000abdf6
// 地址：0xabdf6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000abdf6(undefined4 param_1)

{
  undefined4 *__s;
  undefined4 uVar1;

  __s = (undefined4 *)FUN_00029df8(0x1c,"ui_lib.c",0x26d);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x1c);
    uVar1 = FUN_0003d636(param_1);
    *__s = uVar1;
  }
  return __s;
}
