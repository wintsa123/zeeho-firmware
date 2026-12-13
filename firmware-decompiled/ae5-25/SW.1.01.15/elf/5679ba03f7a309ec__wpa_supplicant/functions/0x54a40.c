// 功能：功能未能确认；函数体调用了 FUN_00054846、FUN_000257a0。
// 名称：FUN_00054a40
// 地址：0x54a40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00054a40(int param_1)

{
  undefined *puVar1;

  if (*(uint *)(param_1 + 4) < 0xd) {
    puVar1 = *(undefined **)(&DAT_0010f6bc + *(uint *)(param_1 + 4) * 4);
  }
  else {
    puVar1 = &DAT_000f6aa1;
  }
  FUN_00054846(param_1,"Clear timeout (state=%s)",puVar1);
  FUN_000257a0(&LAB_00056ed8_1,param_1,0);
  return;
}
