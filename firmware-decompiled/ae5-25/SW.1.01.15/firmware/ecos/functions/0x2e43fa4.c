// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c916、FUN_ram_02e36660、FUN_ram_02e3c1c8、FUN_ram_02e6869e、failed，使用字符串 "[Disp][%s:%d] panel_src setting forced deint …"，并访问全局量 LAB_ram_02e44036，根据条件分支处理。
// 名称：FUN_ram_02e43fa4
// 地址：0x2e43fa4
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e43fa4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_20 [2];

  local_20[0] = 0;
  local_20[1] = 0;
  iVar1 = FUN_ram_02e3c916(local_20,local_20 + 1,0,0,0,0);
  if (iVar1 != 0) {
    return true;
  }
  uVar2 = 2;
  if (param_1 != 1) {
    uVar2 = 0;
  }
  if ((local_20[0] == 1) && (iVar1 = FUN_ram_02e36660(0), iVar1 == 1)) {
    iVar1 = FUN_ram_02e3c1c8(0,uVar2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] panel_src setting forced deint mode is failed (ret = %d)\n",
                       "MID_DISP_SetForceDispMode",0x83f,iVar1);
      iVar1 = 1;
      goto LAB_ram_02e44036;
    }
  }
  else {
    iVar1 = FUN_ram_02e36660(0);
    if (iVar1 != 1) {
      FUN_ram_02e6869e("[Disp][%s:%d] Panel output path is in power-off state\n",
                       "MID_DISP_SetForceDispMode",0x847);
      iVar1 = 9;
      goto LAB_ram_02e44036;
    }
  }
  iVar1 = 0;
LAB_ram_02e44036:
  return iVar1 != 0;
}
