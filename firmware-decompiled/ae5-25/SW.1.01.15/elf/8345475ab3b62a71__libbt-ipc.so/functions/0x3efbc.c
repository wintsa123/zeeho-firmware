// 功能：功能未能确认；可见对 bw_debug、AT_INDICATE 的调用。
// 名称：AT_INDICATE_HFP_AUDIO
// 地址：0x3efbc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_HFP_AUDIO(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined2 local_1c;

  local_1c = *(undefined2 *)(param_1 + 1);
  local_20 = *param_1;
  if ((*(byte *)(theAPP._0_4_ + 0xbe) & 3) != 2) {
    if (param_2 != 0) {
      if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_HFP_AUDIO");
      }
      else {
        bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk",
                 "EVENT_PHONE_SCO_SAMPLING_RATE");
        uVar1 = 0x4001;
        if (param_3 != 0) {
          uVar1 = 0x4002;
        }
        (*(code *)*mBTPhoneCBK)(&local_20,0x4000,uVar1);
      }
    }
    if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) {
      bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_HFP_AUDIO");
    }
    else {
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk","EVENT_PHONE_AUDIO_STATE");
      uVar1 = 0x8002;
      if (param_2 != 0) {
        uVar1 = 0x8001;
      }
      (*(code *)*mBTPhoneCBK)(&local_20,0x8000,uVar1);
    }
  }
  AT_INDICATE(0x25,&DAT_0009347c,param_2);
  return;
}
