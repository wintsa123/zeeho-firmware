// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_000139f8
// 地址：0x139f8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_000139f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("newpart","xplist.c",0x287,"text_part_append");
  }
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  *param_1 = puVar1;
  puVar1[3] = 0;
  return;
}
