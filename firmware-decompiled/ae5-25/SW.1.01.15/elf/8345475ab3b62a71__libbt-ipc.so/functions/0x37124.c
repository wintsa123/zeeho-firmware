// 功能：注销 RFCOMM 回调：参数非空时把 mBTRfcommCbk 清零。
// 名称：BTRfcommMgr_unregRfcommCallback
// 地址：0x37124
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTRfcommMgr_unregRfcommCallback
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s","BTRfcommMgr_unregRfcommCallback",param_4,param_4);
  if (param_1 != 0) {
    mBTRfcommCbk = 0;
  }
  return 0;
}
