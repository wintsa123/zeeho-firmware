// 功能：bcm88335 补丁 0xd3eb2，调用 0x27544 后检查状态字节与四字位图，满足条件时把对象及其 +0x58 指针转交 0xd3e20。
// 名称：FUN_000c4178
// 地址：0xc4178
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm88335 补丁 0xd3eb2。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000c4178(int param_1)

{
  int iVar1;

  func_0x00027544();
  if ((*(char *)(*_DAT_000d3f54 + 2) == '\x01') && (iVar1 = FUN_000c40d2(), iVar1 != 0)) {
    FUN_000c40e6(param_1,*(undefined4 *)(param_1 + 0x58));
    return;
  }
  return;
}
