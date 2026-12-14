// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e361c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e5658
// 地址：0xe5658
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e5658(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_44;
  undefined1 auStack_40 [40];

  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar1 = FUN_000e361c(-DAT_00187970 & param_1,-DAT_00187970 & (DAT_00187970 - 1) + param_2,3,0x32,
                       0xffffffff,0);
  iVar2 = FUN_000e3604(uVar1,&local_44);
  if (iVar2 == 0) {
    FUN_000de394(param_2);
  }
  else {
    if ((param_3 == 0) || (local_44 != 0xc)) {
      FUN_000e6d48(auStack_40,0x28,"memory at address 0x%zx",param_1);
                    /* WARNING: Subroutine does not return */
      FUN_000de130(param_2,auStack_40,"allocate",local_44,0);
    }
    uVar1 = 0;
  }
  return uVar1;
}
