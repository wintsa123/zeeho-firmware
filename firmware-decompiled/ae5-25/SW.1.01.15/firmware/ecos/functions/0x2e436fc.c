// 功能：功能未能确认；检查条件 param_1 == 0x19。
// 名称：FUN_ram_02e436fc
// 地址：0x2e436fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02e436fc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;

  FUN_ram_02d10b6c(&local_28,0,0x10);
  if (param_1 == 0x19) {
    local_20 = 1;
    local_22 = 0x240;
  }
  else {
    if (param_1 != 0x1e) {
      return 6;
    }
    local_22 = 0x1e0;
  }
  local_24 = 0x2d0;
  if ((param_2 == 0) || (param_2 == 1)) {
    local_28 = 0;
    iVar1 = FUN_ram_02e36660(param_2);
    uVar2 = 9;
    if (iVar1 == 1) {
      FUN_ram_02e3f846(0);
      iVar1 = FUN_ram_02e36aa6(&local_28,param_3);
      uVar2 = iVar1 != 0;
      FUN_ram_02e3f884(0);
    }
  }
  else {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid Main/Sub ID : %d\n","MID_DISP_SetDispFrmRateEx",0x572,
                     param_2);
    uVar2 = 7;
  }
  return uVar2;
}
