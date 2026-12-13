// 功能：功能未能确认；可见对 __find_acq_core、__local_bh_enable_ip 的调用。
// 名称：xfrm_find_acq
// 地址：0xc068f264
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
xfrm_find_acq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             byte param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
             undefined2 param_9)

{
  undefined4 uVar1;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  uStack_2c = (uint)param_5;
  *(int *)(((uint)&uStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_30 & 0xffffe000) + 4) + 0x200;
  uStack_20 = param_8;
  uStack_28 = param_6;
  uStack_24 = param_7;
  uStack_30 = param_4;
  uVar1 = __find_acq_core(param_1,param_2,param_9,param_3);
  __local_bh_enable_ip(xfrm_find_acq,0x200);
  return uVar1;
}
