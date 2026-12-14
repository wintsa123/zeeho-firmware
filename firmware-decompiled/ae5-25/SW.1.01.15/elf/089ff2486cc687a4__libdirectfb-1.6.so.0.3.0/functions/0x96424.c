// 功能：实现 gAcquire2：查询、读取或获取所需数据；调用 FUN_0008ec0c、FUN_0008ed74，根据条件分支处理。
// 名称：gAcquire2
// 地址：0x96424
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void gAcquire2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_0008ec0c();
  if (iVar1 == 0) {
    return;
  }
  FUN_0008ed74(param_1,param_2,extraout_r2,param_4);
  return;
}
