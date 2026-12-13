// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000e36d0
// 地址：0xe36d0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e36d0(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000e3490(auStack_78,param_2);
  return param_1;
}
