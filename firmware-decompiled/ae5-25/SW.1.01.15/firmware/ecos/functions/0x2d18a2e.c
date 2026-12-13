// 功能：功能未能确认；调用 FUN_ram_02d16bb0、FUN_ram_02e6869e。
// 名称：FUN_ram_02d18a2e
// 地址：0x2d18a2e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18a2e(int param_1)

{
  undefined4 local_14;

  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 6,&local_14);
  FUN_ram_02e6869e("RTE tpg mode:%d\n",local_14);
  FUN_ram_02e3a854(local_14);
  return 0;
}
