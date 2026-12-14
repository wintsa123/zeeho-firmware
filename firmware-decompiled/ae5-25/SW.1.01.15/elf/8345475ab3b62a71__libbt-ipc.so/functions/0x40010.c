// 功能：HFP 信号强度指示：经 mBTPhoneCBK 以 0x6000 事件上报信号强度值。
// 名称：AT_INDICATE_HFP_SIG
// 地址：0x40010
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_HFP_SIG(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_20;
  undefined2 local_1c;

  local_1c = *(undefined2 *)(param_1 + 1);
  local_20 = *param_1;
  if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_HFP_SIG");
    return;
  }
  bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk","EVENT_PHONE_SIGNAL_STRENGTH");
  (*(code *)*mBTPhoneCBK)(&local_20,0x6000,param_2);
  return;
}
