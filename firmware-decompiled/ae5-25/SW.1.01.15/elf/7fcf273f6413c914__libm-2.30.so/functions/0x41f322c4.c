// 功能：实现 nextdownl：处理相关业务逻辑；调用 nextupf64，返回处理结果。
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
