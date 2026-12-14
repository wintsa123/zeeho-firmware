// 功能：实现 halbtc8733b_cfg_coexinfo_hw：处理相关业务逻辑；调用 snprintf、DBG_BT_INFO，使用字符串 "WL"，并访问全局量 LAB_00116b12，根据条件分支处理。
// 名称：halbtc8733b_cfg_coexinfo_hw
// 地址：0x116a8e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtc8733b_cfg_coexinfo_hw(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *param7;
  char *param4;
  char *pcVar7;
  char *param0;

  param0 = *(char **)(param_1 + 0x310);
  uVar1 = (**(code **)(param_1 + 0x388))(param_1,0x764);
  uVar2 = (**(code **)(param_1 + 0x388))(param_1,0x10dc);
  uVar3 = (**(code **)(param_1 + 0x374))(param_1,0x73);
  pcVar7 = "WL";
  if ((uVar3 & 4) == 0) {
    pcVar7 = "BT";
  }
  snprintf(param0,100,"\r\n %-35s = %s","Path Owner",pcVar7);
  DBG_BT_INFO(param0);
  if ((uVar3 & 0x10) == 0) {
    pcVar7 = "HW";
    param4 = "HW";
  }
  else {
    pcVar7 = "SW";
    if ((uVar1 & 0x1800) == 0) {
      pcVar7 = "HW";
    }
    if ((uVar1 & 0x600) != 0) {
      param4 = "SW";
      param7 = "SW";
      goto LAB_00116b12;
    }
    param4 = "SW";
  }
  param7 = "HW";
LAB_00116b12:
  snprintf(param0,100,"\r\n %-35s = RF:%s_BB:%s/ RF:%s_BB:%s/ 0x%x","GNT_WL_Ctrl/GNT_BT_Ctrl/0x10dc"
           ,param4,param4,pcVar7,param7,uVar2);
  DBG_BT_INFO(param0);
  uVar1 = (**(code **)(param_1 + 0x388))(param_1,0x1c38);
  uVar2 = (**(code **)(param_1 + 0x374))(param_1,0x1860);
  uVar3 = (**(code **)(param_1 + 0x374))(param_1,0x4160);
  uVar4 = (**(code **)(param_1 + 0x374))(param_1,0x1c32);
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d","1860[3]/4160[3]/1c30[22]/1c38[28]",
           (uVar2 & 0xf) >> 3,(uVar3 & 0xf) >> 3,(uVar4 & 0x7f) >> 6,(uVar1 & 0x1fffffff) >> 0x1c);
  DBG_BT_INFO(param0);
  uVar1 = (**(code **)(param_1 + 0x388))(param_1,0x430);
  uVar2 = (**(code **)(param_1 + 0x388))(param_1,0x434);
  uVar3 = (**(code **)(param_1 + 0x380))(param_1,0x42a);
  uVar4 = (**(code **)(param_1 + 0x374))(param_1,0x454);
  uVar5 = (**(code **)(param_1 + 0x374))(param_1,0x426);
  uVar6 = (**(code **)(param_1 + 0x374))(param_1,0x45e);
  snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%x/ 0x%x/ 0x%x/ 0x%x","430/434/42a/426/45e[3]/454"
           ,uVar1,uVar2,uVar3,uVar5,(uVar6 & 0xf) >> 3,uVar4);
  DBG_BT_INFO(param0);
  uVar1 = (**(code **)(param_1 + 0x388))(param_1,0x4c);
  uVar2 = (**(code **)(param_1 + 0x374))(param_1,100);
  uVar3 = (**(code **)(param_1 + 0x374))(param_1,0x4c6);
  uVar4 = (**(code **)(param_1 + 0x374))(param_1,0x40);
  uVar5 = (**(code **)(param_1 + 0x3b8))(param_1,1,1,0xfffff);
  snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%x/ 0x%x/ 0x%x",
           "4c[24:23]/64[0]/4c6[4]/40[5]/RF_0x1",(uVar1 & 0x1ffffff) >> 0x17,uVar2 & 1,
           (uVar3 & 0x1f) >> 4,(uVar4 & 0x3f) >> 5,uVar5);
  DBG_BT_INFO(param0);
  uVar1 = (**(code **)(param_1 + 0x388))(param_1,0x550);
  uVar2 = (**(code **)(param_1 + 0x374))(param_1,0x522);
  uVar3 = (**(code **)(param_1 + 0x374))(param_1,0x953);
  uVar4 = (**(code **)(param_1 + 0x374))(param_1,0xc50);
  pcVar7 = "On";
  if ((uVar3 & 2) == 0) {
    pcVar7 = "Off";
  }
  snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ %s/ 0x%x","550/522/4-RxAGC/c50",uVar1,uVar2,pcVar7,
           uVar4);
  DBG_BT_INFO(param0);
  uVar1 = (**(code **)(param_1 + 0x374))(param_1,0x43a9);
  uVar2 = (**(code **)(param_1 + 0x374))(param_1,0x4304);
  snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x","43a9/4304[7]",uVar1,(uVar2 & 0x7fff) >> 7);
  DBG_BT_INFO(param0);
  uVar1 = (**(code **)(param_1 + 0x374))(param_1,0xf8e);
  uVar2 = (**(code **)(param_1 + 0x374))(param_1,0xf8f);
  uVar4 = (**(code **)(param_1 + 0x374))(param_1,0xd14);
  uVar3 = (**(code **)(param_1 + 0x374))(param_1,0xd54);
  if ((uVar1 & 0x80) != 0) {
    uVar1 = uVar1 - 0x100;
  }
  if ((uVar2 & 0x80) != 0) {
    uVar2 = uVar2 - 0x100;
  }
  if ((uVar4 & 0x80) != 0) {
    uVar4 = uVar4 - 0x100;
  }
  if ((uVar3 & 0x80) != 0) {
    uVar3 = uVar3 - 0x100;
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d","EVM_A/ EVM_B/ SNR_A/ SNR_B",uVar1,uVar2,uVar4,
           uVar3);
  DBG_BT_INFO(param0);
  return;
}
