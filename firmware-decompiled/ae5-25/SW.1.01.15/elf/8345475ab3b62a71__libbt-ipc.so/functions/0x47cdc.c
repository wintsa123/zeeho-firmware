// 功能：配置 AVRCP 播放器参数：校验连接与参数范围，选择随机/重复模式操作码并调用 avrcp_ct_perform_operation。
// 名称：btAPI_AVRCP_CT_Player_Config
// 地址：0x47cdc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_Player_Config(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (DAT_00126598 != 3) {
    return 0x53;
  }
  if (param_2 == 0 || param_1 == 0) {
    uVar1 = 0x100;
    goto LAB_0002dae8;
  }
  if (param_1 - 2U < 2) {
    if (param_1 == 2) {
      if ((DAT_001265b4 & 0xff) == param_2) {
        return 0x50;
      }
      if (param_2 < 5) {
        uVar1 = 0x200;
        DAT_001265b4 = param_2;
        goto LAB_0002dae8;
      }
    }
    else {
      if (((uint)DAT_001265b8 & 0xff) == param_2) {
        return 0x50;
      }
      if (param_2 < 4) {
        uVar1 = 0x400;
        DAT_001265b8._0_4_ = param_2;
LAB_0002dae8:
        uVar1 = avrcp_ct_perform_operation(uVar1);
        return uVar1;
      }
    }
  }
  return 0x52;
}
