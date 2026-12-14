// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073b10、FUN_0004549c、FUN_00022c1e、FUN_00040112、FUN_00040136，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004bdbe
// 地址：0x4bdbe
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004bdbe(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int local_10;
  int local_c;

  if (param_2 == (int *)0x0) {
    uVar4 = 0;
  }
  else if (((*param_2 == 0) || (*(int *)(param_1 + 0x38) == 0)) ||
          (iVar1 = FUN_00073b10(*param_2,*(undefined4 *)(param_1 + 0x38)), iVar1 == 0)) {
    if (param_2[2] != 0) {
      uVar4 = FUN_0004549c(param_1);
      iVar1 = FUN_00022c1e(uVar4,param_2[2]);
      if (iVar1 != 0) {
        return 0x1f;
      }
    }
    if (param_2[1] != 0) {
      local_c = 0;
      iVar1 = param_2[1];
      for (local_10 = 0; iVar3 = FUN_00040112(iVar1), local_10 < iVar3; local_10 = local_10 + 1) {
        piVar2 = (int *)FUN_00040136(iVar1,local_10);
        if (*piVar2 == 4) {
          local_c = piVar2[1];
          break;
        }
      }
      if (local_c != 0) {
        uVar4 = FUN_0004542c(param_1);
        iVar1 = FUN_00045530(local_c,uVar4);
        if (iVar1 != 0) {
          return 0x1f;
        }
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0x1e;
  }
  return uVar4;
}
