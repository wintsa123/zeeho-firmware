// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_00020514
// 地址：0x20514
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020514(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000202d4(auStack_78,param_2);
  return param_1;
}
