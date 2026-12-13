// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_00063600
// 地址：0x63600
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00063600(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  FUN_0006baa8(param_1[3]);
  memset((void *)*param_1,0,param_1[2] << 2);
  param_1[1] = 0;
  return 0;
}
