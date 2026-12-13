// 功能：功能未能确认；函数体调用了 FUN_00062154、FUN_00020f7a。
// 名称：FUN_000623bc
// 地址：0x623bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000623bc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;

  if ((*(int *)(param_2 + 0x34c) == 0) || (*(int *)(param_2 + 0x350) == 0)) {
    return;
  }
  FUN_00062154(param_1,0xdd);
  FUN_00062154(param_1,*(int *)(param_2 + 0x350) + 4U & 0xff);
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,3);
  *puVar1 = 0x50;
  puVar1[1] = 0x6f;
  puVar1[2] = 0x9a;
  FUN_00062154(param_1,0x1d);
  FUN_000622e0(param_1,*(undefined4 *)(param_2 + 0x34c),*(undefined4 *)(param_2 + 0x350),param_4);
  return;
}
