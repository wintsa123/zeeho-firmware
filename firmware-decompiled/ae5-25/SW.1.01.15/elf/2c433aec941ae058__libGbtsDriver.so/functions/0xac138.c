// 功能：bcm4335C0 补丁 0xd46d8，检查 0x29604 和 0x2d072 的返回值，满足条件时用同一表指针依次调用 0x2d244 与 0x2d1da，最终返回 1。
// 名称：FUN_000ac138
// 地址：0xac138
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4335C0 补丁 0xd46d8。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ac138(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = func_0x00029604();
  if ((iVar1 != 0) && (iVar1 = func_0x0002d072(), iVar1 << 0x1e < 0)) {
    func_0x0002d244(param_1,0,_DAT_000d4720);
    func_0x0002d1da(param_1,0,param_2,_DAT_000d4720);
  }
  return 1;
}
