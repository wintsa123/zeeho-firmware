// 功能：功能未能确认；可见将 0 写入 DAT_000d9b78 的操作。
// 名称：FUN_000525b0
// 地址：0x525b0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000525b0(undefined4 param_1)

{
  DAT_000d9b78 = 0;
  DAT_000d9b20 = 0;
  DAT_000d9b44 = 0;
  DAT_000d9b34 = param_1;
  FUN_000559ec(param_1,param_1);
  DAT_000d9b5c = 0;
  FUN_0005248c(1);
  return;
}
