// 功能：功能未能确认；检查条件 param_1[2] != 0。
// 名称：FUN_00012848
// 地址：0x12848
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00012848(int *param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1[2] != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      (**(code **)(param_1[4] + 8))(*(undefined4 *)(*param_1 + iVar1));
    } while (uVar2 < (uint)param_1[2]);
  }
                    /* WARNING: Could not recover jumptable at 0x00012870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[4] + 8))(*param_1);
  return;
}
