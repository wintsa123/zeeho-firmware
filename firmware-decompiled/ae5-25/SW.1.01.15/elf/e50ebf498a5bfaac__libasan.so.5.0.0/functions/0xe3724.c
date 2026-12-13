// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000e3724
// 地址：0xe3724
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e3724(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_d0 [44];
  undefined4 local_a4;
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000e3490(auStack_78,auStack_d0);
  uVar1 = 0xffffffff;
  if (param_1 == 0) {
    uVar1 = local_a4;
  }
  return uVar1;
}
