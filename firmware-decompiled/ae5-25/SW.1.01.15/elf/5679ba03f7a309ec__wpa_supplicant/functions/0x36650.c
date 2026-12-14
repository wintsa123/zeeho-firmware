// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_0002f47c、FUN_00033308、FUN_0002bf9c、FUN_00035f34，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00036650
// 地址：0x36650
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_00036650(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_000252ba(0x100);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0002f47c(param_1);
    piVar1[3] = 1;
    piVar1[2] = iVar2;
    piVar1[5] = *param_3;
    iVar2 = param_3[1];
    piVar1[0x28] = 1;
    piVar1[10] = param_4;
    *(short *)(piVar1 + 6) = (short)iVar2;
    piVar1[0x3c] = *(int *)(*(int *)(param_2 + 8) + 0xf0);
    piVar1[0x2b] = *(int *)(param_2 + 0xec);
    *(undefined4 *)(param_2 + 0xec) = 0;
    iVar2 = FUN_00033308(piVar1);
    if (iVar2 < 0) {
      FUN_0002bf9c(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      FUN_00035f34(param_2);
      iVar2 = *(int *)(param_1 + 4);
      *piVar1 = iVar2;
      piVar1[1] = param_1 + 4;
      *(int **)(iVar2 + 4) = piVar1;
      *(int **)(param_1 + 4) = piVar1;
    }
  }
  return piVar1;
}
