// 功能：实现 gcoOS_CacheInvalidate：处理相关业务逻辑；调用 FUN_00036dfc。
// 名称：gcoOS_CacheInvalidate
// 地址：0x37238
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_CacheInvalidate
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = FUN_00036dfc(param_2,param_3,param_4,2,param_4);
  return uVar1 & (int)uVar1 >> 0x1f;
}
