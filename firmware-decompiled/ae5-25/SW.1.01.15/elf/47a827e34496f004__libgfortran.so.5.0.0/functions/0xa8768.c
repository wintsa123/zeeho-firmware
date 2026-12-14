// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a863c，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 0xc 处的函数指针间接调用。
// 名称：FUN_000a8768
// 地址：0xa8768
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000a8768(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000a863c(param_1,param_4,param_5);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x1c) != 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000a8796. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(param_1 + 0xc))(param_1,param_2,param_3,param_4);
  return uVar2;
}
