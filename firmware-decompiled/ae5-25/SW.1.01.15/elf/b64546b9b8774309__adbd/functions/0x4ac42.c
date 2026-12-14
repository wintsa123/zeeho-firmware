// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076606、FUN_00040112、FUN_00040136、FUN_0007e6f8、FUN_000765e8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0004ac42
// 地址：0x4ac42
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ac42(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;

  if ((param_1 == (int *)0x0) || (*param_1 != 1)) {
    uVar2 = 1;
  }
  else {
    iVar3 = param_1[1];
    iVar1 = FUN_00076606(param_2);
    param_1[2] = iVar1;
    if (param_1[2] == 0) {
      uVar2 = 0;
    }
    else {
      for (local_c = 0; iVar1 = FUN_00040112(iVar3), local_c < iVar1; local_c = local_c + 1) {
        uVar2 = FUN_00040136(iVar3,local_c);
        iVar1 = FUN_0007e6f8(param_1[2],uVar2,0xffffffff,local_c == 0);
        if (iVar1 == 0) {
          FUN_000765e8(param_1[2]);
          param_1[2] = 0;
          return 0;
        }
      }
      iVar1 = FUN_000765ae(param_1[2],0);
      if (iVar1 < 0) {
        FUN_000765e8(param_1[2]);
        param_1[2] = 0;
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
