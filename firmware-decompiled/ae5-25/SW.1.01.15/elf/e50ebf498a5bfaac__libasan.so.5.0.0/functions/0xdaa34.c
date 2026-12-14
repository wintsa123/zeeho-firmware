// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000daa34
// 地址：0xdaa34
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000daa34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *local_28;
  undefined4 local_24;

  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8(param_1,&__DT_PLTGOT);
    uVar3 = DAT_00187970 - 1 & DAT_00187970;
  }
  else {
    uVar3 = DAT_00187970 - 1 & DAT_00187970;
  }
  if (uVar3 != 0) {
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  puVar1 = (undefined4 *)FUN_000e538c(DAT_00187970 + 0x6d93 & -DAT_00187970,"Create");
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  local_28 = puVar1;
  local_24 = param_4;
  uVar2 = FUN_000da9e0();
  FUN_000edb80(uVar2,*puVar1,param_5,param_3,&local_28);
  return puVar1;
}
