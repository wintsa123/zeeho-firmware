// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02dce702
// 地址：0x2dce702
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dce702(int param_1)

{
  if ((param_1 == 0) || (1 < *(uint *)(param_1 + 4))) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_AjustChroma",0x4f1,"vpp handle is null\n");
    return 3;
  }
  return 0;
}
