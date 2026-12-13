// 功能：功能未能确认；可见对 down_write、up_write 的调用。
// 名称：crypto_drop_spawn
// 地址：0xc0505a34
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_drop_spawn(int *param_1)

{
  int iVar1;
  int *piVar2;

  down_write(&DAT_c081ad88);
  if (param_1[2] != 0) {
    piVar2 = (int *)param_1[1];
    iVar1 = *param_1;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_1 = 0x100;
    param_1[1] = 0x200;
  }
  up_write(&DAT_c081ad88);
  return;
}
