// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e361c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e5490
// 地址：0xe5490
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e5490(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int local_1c [2];

  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
    uVar1 = DAT_00187970 - 1;
    uVar4 = DAT_00187970 & uVar1;
  }
  else {
    uVar1 = DAT_00187970 - 1;
    uVar4 = DAT_00187970 & uVar1;
  }
  if (uVar4 != 0) {
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar1 = param_1 + uVar1 & -DAT_00187970;
  uVar2 = FUN_000e361c(0,uVar1,3,0x22,0xffffffff,0);
  iVar3 = FUN_000e3604(uVar2,local_1c);
  if (iVar3 == 0) {
    FUN_000de394(uVar1);
  }
  else {
    if (local_1c[0] != 0xc) {
                    /* WARNING: Subroutine does not return */
      FUN_000de130(uVar1,param_2,"allocate",local_1c[0],0);
    }
    uVar2 = 0;
  }
  return uVar2;
}
