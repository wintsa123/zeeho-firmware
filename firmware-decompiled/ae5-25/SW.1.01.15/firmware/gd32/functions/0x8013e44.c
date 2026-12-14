// 功能：重置事件上报的全局过滤条件。就绪时清零 0x2000073c 与 0x20000740，类别回到 15 并返回零，未就绪返回 1。
// 名称：FUN_08013e44
// 地址：0x8013e44
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08013e44(void)

{
  if (DAT_20000738 == '\x02') {
    DAT_2000073c = 0;
    _DAT_20000740 = 0;
    DAT_20000744 = 0xf;
    return 0;
  }
  return 1;
}
