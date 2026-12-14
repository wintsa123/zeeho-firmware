// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_ram_02d10b6c、RATIO_OV_FULL、RATIO_OV_NORMAL、RATIO_OV_ZOOM、RATIO_OV_CAPTIONS，使用字符串 "Panel"，并访问全局量 LAB_ram_02e447b8，按多分支选择处理路径。
// 名称：FUN_ram_02e446b4
// 地址：0x2e446b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02e446b4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_78;
  undefined4 local_74;
  char *local_70 [3];
  undefined2 local_64;
  undefined2 local_62;
  undefined4 local_60;
  undefined4 local_5c;
  char *local_58 [10];

  FUN_ram_02d10b6c(&local_78,0,8);
  local_70[2] = (char *)0x0;
  local_64 = 0;
  local_62 = 0;
  local_60 = 0;
  local_5c = 1;
  local_70[0] = "Panel";
  local_70[1] = "CVBS";
  local_58[0] = "RATIO_OV_FULL(0)";
  local_58[1] = "RATIO_OV_NORMAL(1)";
  local_58[2] = "RATIO_OV_ZOOM(2)";
  local_58[3] = "RATIO_OV_CAPTIONS(3)";
  local_58[4] = "RATIO_OV_CAMERA(4)";
  local_58[5] = "RATIO_FULL(5)";
  local_58[6] = "RATIO_NORMAL(6)";
  local_58[7] = "RATIO_LETTERBOX(7)";
  local_58[8] = "RATIO_PANSCAN(8)";
  local_58[9] = "RATIO_AUTOFIT(9)";
  if ((param_1 != 0) && (param_1 != 1)) {
    return 7;
  }
  iVar1 = FUN_ram_02e36660(param_1);
  if (iVar1 != 1) {
    FUN_ram_02e6869e("[Disp][%s:%d] output_%d is in power-off state\n",
                     "MID_DISP_Set_DispOutputRatio",0xb8b,local_70[2]);
    return 9;
  }
  FUN_ram_02e3b6ce(0,1);
  switch(param_2) {
  case 0:
    uVar2 = 0;
    uVar3 = 1;
    goto LAB_ram_02e447b8;
  case 1:
    uVar2 = 0;
    uVar3 = 2;
    goto LAB_ram_02e447b8;
  case 2:
    uVar2 = 0;
    uVar3 = 3;
    goto LAB_ram_02e447b8;
  case 3:
    uVar2 = 0;
    uVar3 = 4;
    goto LAB_ram_02e447b8;
  case 4:
    uVar2 = 0;
    uVar3 = 5;
    goto LAB_ram_02e447b8;
  case 5:
    uVar2 = 3;
    break;
  case 6:
    uVar2 = 0;
    break;
  case 7:
    uVar2 = 1;
    break;
  case 8:
    uVar2 = 2;
    break;
  case 9:
    uVar2 = 4;
    break;
  default:
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid ratio mode : %d \n","MID_DISP_Set_DispOutputRatio",0xbbc
                     ,param_2);
    return 7;
  }
  uVar3 = 0;
LAB_ram_02e447b8:
  FUN_ram_02e36480(local_70 + 2);
  local_74 = CONCAT22(local_62,local_64);
  FUN_ram_02e3b69e(0);
  iVar1 = FUN_ram_02e3e164(0,1,local_78,local_74,3);
  if ((iVar1 == 0) && (iVar1 = FUN_ram_02e3eb9c(0,uVar3,3), iVar1 == 0)) {
    iVar1 = FUN_ram_02e3eaac(0,uVar2,6);
  }
  FUN_ram_02e3b6ce(0,0);
  FUN_ram_02e6869e("[Disp][%s:%d] Set %s mode to %s\n","MID_DISP_Set_DispOutputRatio",0xbe3,
                   local_58[param_2],local_70[param_1]);
  return iVar1 != 0;
}
