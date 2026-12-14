// 功能：获取语音识别状态：向输出参数写入固定值 0x2002。
// 名称：BTPhoneMgr_BTPhone_getVRStatus
// 地址：0x3681c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_BTPhone_getVRStatus(undefined4 param_1,undefined4 *param_2)

{
  bw_debug("[IF]\t","%s","BTPhoneMgr_BTPhone_getVRStatus");
  *param_2 = 0x2002;
  return 0;
}
