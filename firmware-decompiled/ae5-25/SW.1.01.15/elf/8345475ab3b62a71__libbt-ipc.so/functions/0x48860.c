// 功能：切换 AVRCP 浏览状态：更新状态字段、取消/投递超时消息并调用 lib_avbp_ct_init。
// 名称：browsing_set_state
// 地址：0x48860
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void browsing_set_state(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = DAT_00126c30;
  uVar2 = ((*(ushort *)(theAPP._0_4_ + 0xbc) ^ 0x400) & 0x7ff) >> 10;
  if (DAT_00126c30 == param_1) {
    uVar2 = 1;
  }
  if (uVar2 != 0) {
    return;
  }
  if (param_1 == 1) {
    DAT_00126c2c = 0;
    DAT_00126c3a = 0;
    if (DAT_00126c30 == 0) {
      lib_avbp_ct_init(0x4864d);
    }
    else if (DAT_00126c30 == 2) {
      MessageSendLater(0x3b,0,500);
    }
  }
  else if (param_1 == 3) {
    MessageCancel(0x3b);
  }
  DAT_00126c30 = param_1;
  AT_INDICATE_STAT(0x31,uVar1 & 0xffff,param_1 & 0xffff,&DAT_00126c34);
  return;
}
