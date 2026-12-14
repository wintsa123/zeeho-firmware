// 功能：实现 ex_halbtc8821c1ant_power_on_setting：处理相关业务逻辑；调用 snprintf、printk、FUN_00103a12、FUN_001024b4、FUN_001022ea，使用字符串 "[BTCoex], Execute %s !! "，按多分支选择处理路径，读写参数对象字段。
// 名称：ex_halbtc8821c1ant_power_on_setting
// 地址：0x10697a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_power_on_setting(int param_1)

{
  ushort uVar1;
  uint param4;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  snprintf(gl_btc_trace_buf,100,"[BTCoex], Execute %s !!\n","ex_halbtc8821c1ant_power_on_setting");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  *(undefined1 *)(param_1 + 0x309) = 1;
  *(undefined1 *)(param_1 + 0x36d) = 0;
  uVar1 = (**(code **)(param_1 + 0x37c))(param_1,2);
  (**(code **)(param_1 + 0x380))(param_1,2,uVar1 | 3);
  uVar3 = (uint)*(byte *)(param_1 + 0xd);
  if (uVar3 == 0) {
    *(undefined1 *)(param_1 + 0xc) = 2;
    uVar5 = 1;
  }
  else {
    if (uVar3 == 1) {
      *(undefined1 *)(param_1 + 0xc) = 1;
    }
    uVar5 = 0;
  }
  snprintf(gl_btc_trace_buf,100,"[BTCoex], (Power On) single_ant_path  = %d, btdm_ant_pos = %d\n",
           uVar3,(uint)*(byte *)(param_1 + 0xc));
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  bVar2 = *(byte *)(param_1 + 0x12) & 0x1f;
  *(byte *)(param_1 + 0x590) = bVar2;
  *(undefined1 *)(param_1 + 0x593) = 0;
  switch(bVar2) {
  case 1:
  case 9:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 1;
    *(undefined1 *)(param_1 + 0x598) = 0;
    *(undefined1 *)(param_1 + 0x597) = 1;
    break;
  case 2:
  case 10:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 1;
    *(undefined1 *)(param_1 + 0x598) = 1;
    *(undefined1 *)(param_1 + 0x597) = 1;
    break;
  case 3:
  case 0xb:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 0;
    *(undefined1 *)(param_1 + 0x598) = 0;
    *(undefined1 *)(param_1 + 0x597) = 0;
    break;
  case 4:
  case 0xc:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 0;
    *(undefined1 *)(param_1 + 0x598) = 1;
    *(undefined1 *)(param_1 + 0x597) = 0;
    break;
  case 5:
  case 0xd:
    *(undefined1 *)(param_1 + 0x591) = 0;
    *(undefined1 *)(param_1 + 0x592) = 2;
    *(undefined1 *)(param_1 + 0x598) = 0;
    *(undefined1 *)(param_1 + 0x597) = 1;
    break;
  case 6:
  case 0xe:
    *(undefined1 *)(param_1 + 0x591) = 0;
    *(undefined1 *)(param_1 + 0x592) = 2;
    *(undefined1 *)(param_1 + 0x598) = 0;
    *(undefined1 *)(param_1 + 0x597) = 1;
    break;
  case 7:
  case 0xf:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 0;
    *(undefined1 *)(param_1 + 0x598) = 1;
    *(undefined1 *)(param_1 + 0x597) = 1;
    break;
  default:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 0;
    *(undefined1 *)(param_1 + 0x598) = 0;
    *(undefined1 *)(param_1 + 0x597) = 1;
  }
  FUN_00103a12(param_1,4,1,7);
  FUN_001024b4(param_1,1,0);
  iVar4 = *(int *)(param_1 + 0x300);
  if (iVar4 == 1) {
    (**(code **)(param_1 + 0x38c))(param_1,0x3e0,uVar5);
  }
  else if (iVar4 == 2) {
    (**(code **)(param_1 + 0x38c))(param_1,0xfe08,uVar5);
  }
  else if (iVar4 == 3) {
    (**(code **)(param_1 + 0x38c))(param_1,0x60,uVar5);
  }
  FUN_001022ea(param_1,1);
  if (*(char *)(param_1 + 0x36a) != '\0') {
    uVar3 = FUN_00102d20(param_1,0x38);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], LTE coex Reg 0x38 (Power-On) = 0x%x\n",uVar3);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    uVar3 = (**(code **)(param_1 + 900))(param_1,0x70);
    param4 = (**(code **)(param_1 + 900))(param_1,0xcb4);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], MACReg 0x70/ BBReg 0xcb4 (Power-On) = 0x%x/ 0x%x\n",
             uVar3,param4);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  return;
}
