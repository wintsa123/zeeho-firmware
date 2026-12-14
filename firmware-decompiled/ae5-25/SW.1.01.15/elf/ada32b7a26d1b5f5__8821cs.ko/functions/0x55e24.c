// 功能：实现 rtw_rfctl_get_reg_max_txpwr_mbm：查询、读取或获取所需数据；调用 rtw_get_center_ch、warn_slowpath_null、phy_get_txpwr_total_max_mbm，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_xmit.c"，并访问全局量 LAB_00055f72，按多分支选择处理路径。
// 名称：rtw_rfctl_get_reg_max_txpwr_mbm
// 地址：0x55e24
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_rfctl_get_reg_max_txpwr_mbm
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar4 = *(int *)(param_1 + -0x56c);
  uVar1 = rtw_get_center_ch(param_2,param_3,param_4);
  if (param_2 < 0xf) {
    if (*(char *)(iVar4 + 0x2eb8) == '\0') {
      uVar5 = 0xffff;
      uVar6 = 0;
      uVar2 = 0;
      uVar3 = 0;
      goto LAB_00055f72;
    }
    if ((*(byte *)(iVar4 + 0x2ada) & 0x18) == 0) {
      uVar5 = 0xffff;
      uVar6 = 0;
      uVar2 = 0;
      uVar3 = 0;
      goto LAB_00055f72;
    }
    uVar5 = 0xffff;
LAB_00055e82:
    switch(*(undefined1 *)(*(int *)(iVar4 + 0x4558) + 0x33d)) {
    case 1:
      uVar6 = 0xff;
      break;
    case 2:
      uVar6 = 0xffff;
      break;
    case 3:
      uVar6 = 0xffffff;
      break;
    case 4:
      uVar6 = 0xffffffff;
      break;
    default:
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_xmit.c",0x374);
      uVar6 = 0;
    }
    if (param_2 < 0xf) {
      uVar2 = 0;
      uVar3 = 0;
      goto LAB_00055f72;
    }
  }
  else {
    uVar5 = 0xfff0;
    uVar6 = 0;
    if (*(char *)(iVar4 + 0x2eb8) != '\0') {
      uVar5 = 0xfff0;
      uVar6 = 0;
      if ((*(byte *)(iVar4 + 0x2ada) & 0x18) != 0) {
        uVar5 = 0xfff0;
        goto LAB_00055e82;
      }
    }
  }
  if (*(char *)(iVar4 + 0x2ed5) == '\0') {
    uVar2 = 0;
    uVar3 = 0;
  }
  else if ((*(byte *)(iVar4 + 0x2ada) & 0x40) == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else if ((*(byte *)(param_1 + 0x12) & 1) == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    switch(*(undefined1 *)(*(int *)(iVar4 + 0x4558) + 0x33d)) {
    case 1:
      uVar2 = 0x3ff;
      uVar3 = 0;
      break;
    case 2:
      uVar2 = 0xfffff;
      uVar3 = 0;
      break;
    case 3:
      uVar2 = 0x3fffffff;
      uVar3 = 0;
      break;
    case 4:
      uVar2 = 0xffffffff;
      uVar3 = 0xff;
      break;
    default:
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_xmit.c",0x38b);
      uVar2 = 0;
      uVar3 = 0;
    }
  }
LAB_00055f72:
  phy_get_txpwr_total_max_mbm(iVar4,param_3,uVar1,param_2,uVar5,uVar6,uVar2,uVar3,1,param_5);
  return;
}
