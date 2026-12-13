// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtnl_ematch_lookup_ops
// 地址：0x2a7bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int * rtnl_ematch_lookup_ops(int param_1)

{
  undefined4 *puVar1;

  puVar1 = DAT_00070d90;
  if ((undefined4 **)DAT_00070d90 != &DAT_00070d90) {
    do {
      if (puVar1[-8] == param_1) {
        return puVar1 + -8;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_00070d90);
  }
  return (int *)0x0;
}
