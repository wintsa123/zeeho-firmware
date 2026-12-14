// 功能：注销电话管理回调：参数非空时把 mBTPhoneCBK 清零，否则仅记录 null。
// 名称：BTPhoneMgr_BTPhone_unregPhoneCallback
// 地址：0x364d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_BTPhone_unregPhoneCallback(int param_1)

{
  if (param_1 == 0) {
    bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhone_unregPhoneCallback","null");
    return 0;
  }
  bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhone_unregPhoneCallback","exsit");
  mBTPhoneCBK = 0;
  return 0;
}
