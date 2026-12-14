// 功能：注销电话本回调：参数非空时把 mBTPhonebookCBK 清零，否则仅记录 null。
// 名称：BTPhoneMgr_BTPhonebook_unregPhonebookCallback
// 地址：0x36e54
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_BTPhonebook_unregPhonebookCallback(int param_1)

{
  if (param_1 == 0) {
    bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhonebook_unregPhonebookCallback","null");
    return 0;
  }
  bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhonebook_unregPhonebookCallback","exsit");
  mBTPhonebookCBK = 0;
  return 0;
}
