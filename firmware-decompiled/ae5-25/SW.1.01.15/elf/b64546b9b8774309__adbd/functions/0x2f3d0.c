// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2、FUN_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f3d0
// 地址：0x2f3d0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f3d0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_18;
  int *local_14;
  int local_10;
  uint local_c;

  if (param_2[1] == 0) {
    FUN_0002e2f2(param_1,0);
  }
  else {
    if (param_2 != param_1) {
      piVar1 = param_1;
      if (param_1[2] < param_2[1]) {
        piVar1 = (int *)FUN_0002e05a(param_1,param_2[1]);
      }
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      param_1[1] = param_2[1];
      param_1[3] = param_2[3];
    }
    iVar2 = *param_2;
    iVar3 = *param_1;
    local_c = 0;
    local_10 = param_2[1];
    while (local_10 = local_10 + -1, -1 < local_10) {
      uVar4 = *(uint *)(local_10 * 4 + iVar2);
      *(uint *)(local_10 * 4 + iVar3) = local_c | uVar4 >> 1;
      local_c = uVar4 << 0x1f;
    }
    local_18 = param_1[1];
    if (0 < local_18) {
      local_14 = (int *)((local_18 + 0x3fffffff) * 4 + *param_1);
      while ((0 < local_18 && (*local_14 == 0))) {
        local_18 = local_18 + -1;
        local_14 = local_14 + -1;
      }
      param_1[1] = local_18;
    }
  }
  return 1;
}
