// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000e37b8
// 地址：0xe37b8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e37b8(int param_1)

{
  undefined1 auStack_d0 [16];
  uint local_c0;
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000e3490(auStack_78,auStack_d0);
  return param_1 == 0 && (local_c0 & 0xf000) == 0x8000;
}
