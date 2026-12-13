// 功能：功能未能确认；可见对 jiffies_to_msecs 的调用。
// 名称：gckOS_GetTicks
// 地址：0xc056cba0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_GetTicks(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = jiffies_to_msecs(0xffff8ad0);
  *param_1 = uVar1;
  return 0;
}
