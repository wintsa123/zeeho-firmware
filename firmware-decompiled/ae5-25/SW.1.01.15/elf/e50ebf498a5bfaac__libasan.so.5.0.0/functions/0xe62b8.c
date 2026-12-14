// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e61c8、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e62b8
// 地址：0xe62b8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e62b8(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;

  iVar1 = -1;
  uVar2 = 0x4032;
  if (param_3 != 0) {
    uVar2 = 0x4012;
    iVar1 = FUN_000e61c8(param_3);
    if (iVar1 == -1) {
      uVar2 = 0x4032;
    }
  }
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 & DAT_00187970 - 1) != 0) {
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar2 = FUN_000e361c(-DAT_00187970 & param_1,-DAT_00187970 & (DAT_00187970 - 1) + param_2,3,uVar2,
                       iVar1,0);
  iVar1 = FUN_000e3604(uVar2,&local_24);
  if (iVar1 == 0) {
    FUN_000de394(param_2);
    return 1;
  }
  FUN_000e6f10("ERROR: %s failed to allocate 0x%zx (%zd) bytes at address %zx (errno: %d)\n",
               DAT_0012f958,param_2,param_2,param_1,local_24);
  return 0;
}
