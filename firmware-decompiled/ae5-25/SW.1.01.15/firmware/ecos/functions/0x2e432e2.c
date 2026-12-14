// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3a380、FUN_ram_02e6869e、FUN_ram_02e36480、FUN_ram_02e3b6de，使用字符串 "[Disp][%s:%d] SetGSCL NULL "，并访问全局量 LAB_ram_02e43308，根据条件分支处理。
// 名称：FUN_ram_02e432e2
// 地址：0x2e432e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e432e2(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_3c;
  ushort local_38;
  ushort local_36;
  ushort local_34;
  ushort local_32;
  undefined4 local_30;
  ushort local_2c;
  ushort local_2a;

  local_3c = 6;
  if ((param_1 == 0) || (param_1 == 3)) {
    iVar2 = 0;
    local_30 = 0;
    if (param_2 != 7) goto LAB_ram_02e43308;
    uVar3 = 2;
  }
  else {
    iVar2 = 2;
    if (param_2 == 7) {
      uVar3 = 2;
    }
    else {
LAB_ram_02e43308:
      uVar3 = 0;
      if (param_2 == 8) {
        uVar3 = 4;
      }
    }
    if (param_1 - 1U < 2) {
      iVar2 = FUN_ram_02e3a380(param_1 != 1);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("[Disp][%s:%d] SetGSCL NULL\n","MID_DISP_GetDispWin",0x3a5);
        return 1;
      }
      param_3[2] = *(uint *)(iVar2 + 0x2c);
      param_3[3] = *(uint *)(iVar2 + 0x30);
      uVar1 = *(uint *)(iVar2 + 0x28);
      *param_3 = *(uint *)(iVar2 + 0x24);
      goto LAB_ram_02e43398;
    }
    if (iVar2 == 2) {
      return 0;
    }
  }
  FUN_ram_02e36480(&local_30);
  FUN_ram_02e3b6de(iVar2,&local_3c,&local_38,uVar3);
  if (local_3c == 6) {
    return 1;
  }
  if (1 < local_3c - 3U) {
    param_3[2] = (uint)local_2c;
    param_3[3] = (uint)local_2a;
    *param_3 = 0;
    param_3[1] = 0;
    return 0;
  }
  param_3[2] = (uint)local_34;
  param_3[3] = (uint)local_32;
  *param_3 = (uint)local_38;
  uVar1 = (uint)local_36;
LAB_ram_02e43398:
  param_3[1] = uVar1;
  return 0;
}
