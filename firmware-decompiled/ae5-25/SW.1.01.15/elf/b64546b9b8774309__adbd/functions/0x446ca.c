// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045530、FUN_00040112、FUN_00040136，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000446ca
// 地址：0x446ca
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000446ca(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_18;
  int local_c;

  if (*(int *)(param_3 + 0xc) == 0) {
    if (param_2 == 0) {
      uVar3 = 1;
    }
    else {
      iVar1 = FUN_00045530(param_2,*(undefined4 *)(*param_1 + 8));
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  else {
    local_18 = param_2;
    if (param_2 == 0) {
      local_18 = *(int *)(*param_1 + 8);
    }
    for (local_c = 0; iVar1 = FUN_00040112(*(undefined4 *)(param_3 + 0xc)), local_c < iVar1;
        local_c = local_c + 1) {
      piVar2 = (int *)FUN_00040136(*(undefined4 *)(param_3 + 0xc),local_c);
      if ((*piVar2 == 4) && (iVar1 = FUN_00045530(local_18,piVar2[1]), iVar1 == 0)) {
        return 1;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}
