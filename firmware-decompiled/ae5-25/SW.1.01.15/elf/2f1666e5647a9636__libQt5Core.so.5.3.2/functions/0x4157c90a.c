// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 __aeabi_uidivmod、FUN_4157c8fa、FUN_4157c7bc、FUN_414d7bdc、QHashData::freeNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4157c90a
// 地址：0x4157c90a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4157c90a(int *param_1,int *param_2)

{
  int extraout_r1;
  int extraout_r1_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_24 [2];
  int *local_1c [2];

  piVar2 = (int *)*param_1;
  if (piVar2 == param_2) {
    local_1c[0] = piVar2;
  }
  else {
    local_24[0] = param_2;
    if (1 < (uint)piVar2[2]) {
      __aeabi_uidivmod(param_2[1],piVar2[6]);
      iVar3 = 0;
      local_1c[0] = *(int **)(piVar2[1] + extraout_r1 * 4);
      while( true ) {
        if (local_1c[0] == local_24[0]) break;
        iVar3 = iVar3 + 1;
        FUN_4157c8fa(local_1c);
      }
      FUN_4157c7bc(param_1);
      local_24[0] = *(int **)(*(int *)(*param_1 + 4) + extraout_r1 * 4);
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        FUN_4157c8fa(local_24);
      }
    }
    local_1c[0] = local_24[0];
    FUN_4157c8fa(local_1c);
    piVar2 = local_24[0];
    iVar3 = *param_1;
    __aeabi_uidivmod(local_24[0][1],*(undefined4 *)(iVar3 + 0x18));
    piVar1 = (int *)(*(int *)(iVar3 + 4) + extraout_r1_00 * 4);
    while (piVar2 != (int *)*piVar1) {
      piVar1 = (int *)*piVar1;
    }
    *piVar1 = *piVar2;
    FUN_414d7bdc(piVar2 + 3);
    QHashData::freeNode((QHashData *)*param_1,piVar2);
    *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + -1;
  }
  return local_1c[0];
}
