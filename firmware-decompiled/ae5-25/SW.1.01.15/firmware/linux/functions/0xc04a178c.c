// 功能：功能未能确认；可见对 __d_alloc、iput 的调用。
// 名称：d_make_root
// 地址：0xc04a178c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * d_make_root(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;

  puVar1 = (uint *)0x0;
  if (param_1 != 0) {
    puVar1 = (uint *)__d_alloc(*(undefined4 *)(param_1 + 0x1c),0,param_3,param_4,param_4);
    if (puVar1 == (uint *)0x0) {
      iput(param_1);
      return (uint *)0x0;
    }
    *puVar1 = *puVar1 | 0x80;
    d_instantiate(puVar1,param_1);
  }
  return puVar1;
}
