// 功能：功能未能确认；检查条件 param_1 < 2。
// 名称：FUN_ram_02e44e9e
// 地址：0x2e44e9e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e44e9e(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 < 2) {
    iVar1 = FUN_ram_02e3f5ca(0,param_2,param_3,param_1);
    return iVar1 != 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'dInstId\' = %d \n","MID_DISP_Get_VideoIoInfo",
                   0xeac);
  return true;
}
