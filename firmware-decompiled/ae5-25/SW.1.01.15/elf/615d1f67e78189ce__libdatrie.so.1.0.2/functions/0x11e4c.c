// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010b74，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00011e4c
// 地址：0x11e4c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00011e4c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int *piVar2;

  iVar1 = FUN_00010b74(param_2,0xd9fcd9fc,param_3,param_4,param_4);
  if (iVar1 != 0) {
    piVar2 = (int *)*param_1;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      do {
        piVar2 = (int *)*piVar2;
        iVar1 = iVar1 + 1;
      } while (piVar2 != (int *)0x0);
    }
    for (iVar1 = FUN_00010b74(param_2,iVar1,extraout_r2,0,param_4); iVar1 != 0;
        iVar1 = FUN_00010b74(param_2,param_1[2],extraout_r2_00,iVar1,param_4)) {
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) {
        return 0;
      }
      iVar1 = FUN_00010b74(param_2,param_1[1]);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}
