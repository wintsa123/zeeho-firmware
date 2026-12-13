// 功能：功能未能确认；可见对 fib6_del、__local_bh_enable_ip 的调用。
// 名称：__ip6_del_rt
// 地址：0xc06a45cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ip6_del_rt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_10;

  uStack_10 = param_4;
  if ((param_1 == 0) || ((int)((uint)*(ushort *)(param_1 + 0x30) << 0x1b) < 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
    uVar1 = fib6_del();
    __local_bh_enable_ip(0xc06a45e6,0x200);
  }
  dst_release(param_1);
  return uVar1;
}
