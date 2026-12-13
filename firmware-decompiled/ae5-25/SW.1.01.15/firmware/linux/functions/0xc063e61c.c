// 功能：注销 qdisc。
// 名称：unregister_qdisc
// 地址：0xc063e61c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 unregister_qdisc(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)&DAT_c084c474;
  puVar2 = _DAT_c084c474;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0xfffffffe;
    }
    if (puVar2 == param_1) break;
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  *puVar1 = *puVar2;
  *puVar2 = 0;
  return 0;
}
