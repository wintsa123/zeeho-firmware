// 功能：功能未能确认；可见返回表达式 uVar1 ^ 1。
// 名称：FUN_421a233c
// 地址：0x421a233c
// 组件：liblog.so
// 反编译器：Ghidra 12.2

uint FUN_421a233c(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 9U & 0xff;
  if (uVar1 < 0x18) {
    uVar1 = ~(0x800013U >> uVar1) & 1;
  }
  else {
    uVar1 = 1;
  }
  return uVar1 ^ 1;
}
