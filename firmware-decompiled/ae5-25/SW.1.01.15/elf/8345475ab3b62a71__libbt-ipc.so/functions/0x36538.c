// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTPhoneMgr_BTPhone_unregPhoneDataCallback
// 地址：0x36538
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_BTPhone_unregPhoneDataCallback(int param_1)

{
  if (param_1 == 0) {
    bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhone_unregPhoneDataCallback","null");
    return 0;
  }
  bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhone_unregPhoneDataCallback","exsit");
  mBTPhoneDataCBK = 0;
  return 0;
}
