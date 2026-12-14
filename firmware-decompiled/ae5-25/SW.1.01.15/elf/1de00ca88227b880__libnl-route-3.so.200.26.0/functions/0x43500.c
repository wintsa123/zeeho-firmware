// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x0004352c，返回处理结果，反编译提示：通过 iVar2 + 0xc 处的函数指针间接调用。
// 名称：FUN_00043500
// 地址：0x43500
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00043500(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != (int *)0x0 || param_2 != (int *)0x0) {
    if (((param_1 != (int *)0x0) != (param_2 != (int *)0x0)) ||
       (iVar2 = *param_1, iVar2 != *param_2)) {
      return 1;
    }
    if ((iVar2 != 0) && (*(code **)(iVar2 + 0xc) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0004352c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(iVar2 + 0xc))(param_1[1],param_2[1]);
      return uVar1;
    }
  }
  return 0;
}
