// 功能：功能未能确认；函数体调用了 FUN_080493b6、FUN_080493ce。
// 名称：FUN_0804949c
// 地址：0x804949c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804949c(uint param_1)

{
  uint uVar1;

  uVar1 = FUN_080493b6();
  FUN_080493ce(uVar1 & 0xff00 | 0x5a);
  FUN_0804946c(param_1 >> 0x10);
  FUN_08049490(param_1 & 0xffff);
  return;
}
