// 功能：复位 H5 链路状态：取消两个链路定时器，清理序列号、ACK/重传位图与状态字段，并调用传输层重置回调。
// 名称：FUN_00075a84
// 地址：0x75a84
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00075a84(void)

{
  bw_debug(0,"h5_reset_link");
  libMessageCancel(&LAB_00075988_1,0);
  DAT_001750ca = 0;
  libMessageCancel(&LAB_00075900_1,0);
  _DAT_001750bc = _DAT_001750bc & 0x408c;
  DAT_001750be = DAT_001750be & 0xfe;
  DAT_001750c4 = 0xfffffffc;
  DAT_001750c8 = DAT_001750c8 & 0xf8;
  DAT_001750ca = 0;
  DAT_001750d2 = 0;
  _DAT_001750b4 = 0;
                    /* WARNING: Could not recover jumptable at 0x00075ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_001750b0 + 0x2c))(0,0);
  return;
}
