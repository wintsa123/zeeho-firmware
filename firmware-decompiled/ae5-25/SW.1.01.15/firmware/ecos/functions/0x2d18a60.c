// 功能：功能未能确认；调用 FUN_ram_02d16bb0、FUN_ram_02d1a730。
// 名称：FUN_ram_02d18a60
// 地址：0x2d18a60
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18a60(int param_1)

{
  int iVar1;
  int iVar2;
  int local_14;

  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 8,&local_14);
  if (local_14 < 3) {
    iVar1 = FUN_ram_02d1a730();
    FUN_ram_02e35908(local_14);
    iVar2 = FUN_ram_02d1a730();
    FUN_ram_02e6869e("TGEN%d wait field end cost:=%d\n",local_14,(uint)(iVar2 - iVar1) / 0x5a);
  }
  return 0;
}
