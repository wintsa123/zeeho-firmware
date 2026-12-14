// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d640、FUN_0009d74c、FUN_0009d792，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009e548
// 地址：0x9e548
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0009e548(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_18;
  int local_14;
  undefined4 uStack_10;

  if ((((*(uint *)(param_1 + 0x438) & 4) != 0) ||
      (iVar1 = 0, *(int *)(*(int *)(param_1 + 0xc) + 0x7c) != 0)) &&
     (iVar1 = 0, *(int **)(param_1 + 0x464) != (int *)0x0)) {
    if (**(int **)(param_1 + 0x464) == 2) {
      local_18 = param_1;
      local_14 = param_2;
      uStack_10 = param_3;
      iVar1 = FUN_0009d640(param_1,&local_14);
      if (iVar1 != -1) {
        uVar2 = FUN_0009d74c(*(undefined4 *)(param_1 + 0xc),&local_18);
        uVar3 = *(undefined4 *)(param_1 + 0x464);
        iVar1 = FUN_0009d792(uVar3,iVar1,uVar2);
        if (((iVar1 == 0) && (-1 < local_14)) && (0 < local_18)) {
          iVar1 = FUN_0009d792(uVar3);
        }
      }
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
