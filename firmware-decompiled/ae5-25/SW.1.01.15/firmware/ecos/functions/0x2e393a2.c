// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02e393a2
// 地址：0x2e393a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e393a2(int param_1,int param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xa8) == 0)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Incorrect region handle 0x%x\n","DRV_OSD_SetForceTransparency",
                     0x6bd,param_1);
    return 2;
  }
  *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 2;
  *(uint *)(param_1 + 0x60) = (uint)(param_2 == 1);
  return 0;
}
