// 功能：功能未能确认；可见对 down_write、up_write 的调用。
// 名称：crypto_init_spawn
// 地址：0xc05059d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_init_spawn(int *param_1,int param_2,int param_3,int param_4)

{
  int extraout_r2;
  int iVar1;
  int *extraout_r3;
  int *piVar2;
  undefined4 uVar3;
  bool bVar4;

  param_1[3] = param_3;
  param_1[5] = param_4;
  down_write(&DAT_c081ad88);
  bVar4 = (*(uint *)(param_2 + 0x10) & 0x60) == 0;
  if (bVar4) {
    piVar2 = (int *)(param_2 + 8);
    iVar1 = *piVar2;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffff5;
    iVar1 = extraout_r2;
    piVar2 = extraout_r3;
  }
  if (bVar4) {
    *(int **)(iVar1 + 4) = param_1;
    *param_1 = iVar1;
    param_1[1] = (int)piVar2;
    *(int **)(param_2 + 8) = param_1;
    param_1[2] = param_2;
  }
  up_write(&DAT_c081ad88);
  return uVar3;
}
