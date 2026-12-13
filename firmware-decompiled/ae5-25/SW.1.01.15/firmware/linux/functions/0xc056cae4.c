// 功能：功能未能确认。
// 名称：gckOS_AtomSet
// 地址：0xc056cae4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_AtomSet(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_2 = param_3;
  return 0;
}
