// 功能：HFP 电量指示：经 mBTPhoneCBK 以 0x7000 事件上报手机剩余电量。
// 名称：AT_INDICATE_HFP_BATT
// 地址：0x4009c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_HFP_BATT(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_20;
  undefined2 local_1c;

  local_1c = *(undefined2 *)(param_1 + 1);
  local_20 = *param_1;
  if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_HFP_BATT");
    return;
  }
  bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk","EVENT_PHONE_BATTERY_REMAINDER");
  (*(code *)*mBTPhoneCBK)(&local_20,0x7000,param_2);
  return;
}
