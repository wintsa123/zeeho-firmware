// 功能：功能未能确认；可见对 nextupf64、SUB84 的调用。
// 名称：nextdownl
// 地址：0x41f322c4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 nextdownl(void)

{
  undefined4 uVar1;
  double in_d0;
  undefined4 extraout_s1;

  uVar1 = nextupf64(SUB84(-in_d0,0));
  return SUB84(-(double)CONCAT44(extraout_s1,uVar1),0);
}
