// 功能：功能未能确认；函数体调用了 FUN_00048ae4、FUN_00025858。
// 名称：FUN_0004eea4
// 地址：0x4eea4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004eea4(int param_1)

{
  int iVar1;

  FUN_00048ae4();
  if ((*(int *)(param_1 + 0xa74) == 0) &&
     (iVar1 = FUN_00025858(&LAB_0004b1a0_1,param_1), iVar1 == 0)) {
    FUN_000489fc(param_1);
    return;
  }
  return;
}
