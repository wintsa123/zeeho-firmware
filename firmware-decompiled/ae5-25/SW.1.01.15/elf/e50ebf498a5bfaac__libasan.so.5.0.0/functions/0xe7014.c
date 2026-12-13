// 功能：功能未能确认；可见返回表达式 uVar1 < 10。
// 名称：FUN_000e7014
// 地址：0xe7014
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e7014(void)

{
  uint uVar1;

  uVar1 = FUN_000e6fc8();
  return uVar1 < 10;
}
