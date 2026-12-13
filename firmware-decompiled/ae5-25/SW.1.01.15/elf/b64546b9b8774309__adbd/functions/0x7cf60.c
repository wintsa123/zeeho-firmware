// 功能：功能未能确认；函数体调用了 FUN_00040112、FUN_00040136。
// 名称：FUN_0007cf60
// 地址：0x7cf60
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007cf60(int param_1,int param_2,uint param_3,uint *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;

  if ((*(uint *)(param_2 + 0x1c) & 0x10) == 0) {
    if ((*(uint *)(param_1 + 0x28) & 0x10) == 0) {
      if ((*(uint *)(param_2 + 0x1c) & 8) != 0) {
        return 0;
      }
    }
    else if ((*(uint *)(param_2 + 0x1c) & 4) != 0) {
      return 0;
    }
    *param_4 = *(uint *)(param_2 + 0x20);
    for (local_c = 0; iVar2 = FUN_00040112(*(undefined4 *)(param_1 + 0x44)), local_c < iVar2;
        local_c = local_c + 1) {
      puVar1 = (undefined4 *)FUN_00040136(*(undefined4 *)(param_1 + 0x44),local_c);
      iVar2 = FUN_0007cedc(puVar1,param_2,param_3);
      if ((iVar2 != 0) &&
         ((*(int *)(param_2 + 0x18) == 0 ||
          (iVar2 = FUN_0007cd84(*puVar1,**(undefined4 **)(param_2 + 0x18)), iVar2 != 0)))) {
        *param_4 = puVar1[3] & *param_4;
        return 1;
      }
    }
    if (((*(int *)(param_2 + 0x18) == 0) || (**(int **)(param_2 + 0x18) == 0)) &&
       ((param_3 & 0x20) != 0)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
