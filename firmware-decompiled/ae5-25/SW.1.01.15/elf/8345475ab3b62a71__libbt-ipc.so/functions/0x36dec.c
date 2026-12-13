// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTPhoneMgr_BTPhonebook_regPhonebookCallback
// 地址：0x36dec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTPhoneMgr_BTPhonebook_regPhonebookCallback
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhonebook_regPhonebookCallback","null",param_4);
    return 0;
  }
  bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhonebook_regPhonebookCallback","exsit",param_4);
  mBTPhonebookCBK = param_1;
  return 0;
}
