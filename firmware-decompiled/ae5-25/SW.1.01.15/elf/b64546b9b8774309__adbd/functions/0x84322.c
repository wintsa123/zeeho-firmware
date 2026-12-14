// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0002c2a0、FUN_0009a142、FUN_0004e534，操作全局量 LAB_000843fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084322
// 地址：0x84322
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00084322(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_10;
  int local_c;

  iVar1 = FUN_00040112(param_2);
  if (0 < iVar1) {
    piVar4 = *(int **)((param_1[1] + 0xfffffff) * 0x10 + *param_1 + 8);
    for (local_c = 0; iVar1 = FUN_00040112(param_2), local_c < iVar1; local_c = local_c + 1) {
      uVar2 = FUN_00040136(param_2,local_c);
      iVar1 = FUN_0002c2a0(uVar2);
      if (iVar1 == 0x2ea) {
        param_1[5] = param_1[5] | 2;
        return 1;
      }
    }
    for (local_c = 0; iVar1 = FUN_00040112(param_2), local_c < iVar1; local_c = local_c + 1) {
      uVar2 = FUN_00040136(param_2,local_c);
      local_10 = FUN_0009a142(param_3,uVar2);
      if (local_10 == 0) {
        if (piVar4 != (int *)0x0) {
          puVar3 = (undefined4 *)FUN_0004e534(0,uVar2,*(uint *)*piVar4 & 0x10);
          if (puVar3 == (undefined4 *)0x0) {
            return 0;
          }
          puVar3[2] = *(undefined4 *)(*piVar4 + 8);
          *puVar3 = 0xc;
          local_10 = FUN_0009a1e8(0,puVar3,piVar4[1],param_1);
          goto LAB_000843fe;
        }
      }
      else {
LAB_000843fe:
        if (param_1[4] == 0) {
          iVar1 = FUN_0003fc74();
          param_1[4] = iVar1;
          if (param_1[4] == 0) {
            return 1;
          }
        }
        iVar1 = FUN_0003ffa8(param_1[4],local_10);
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
  }
  return 1;
}
