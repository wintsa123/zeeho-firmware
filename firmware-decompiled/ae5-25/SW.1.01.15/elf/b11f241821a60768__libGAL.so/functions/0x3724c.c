// 功能：功能未能确认；函数体调用了 FUN_00036dfc。
// 名称：gcoOS_MemoryBarrier
// 地址：0x3724c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_MemoryBarrier(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  uint uVar1;

  uVar1 = FUN_00036dfc(0,param_2,1,4,param_4);
  return uVar1 & (int)uVar1 >> 0x1f;
}
