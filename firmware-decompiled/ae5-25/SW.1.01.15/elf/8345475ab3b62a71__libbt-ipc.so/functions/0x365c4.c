// 功能：查询当前 HFP 通话是否处于进行中，并将布尔结果写入输出参数。
// 名称：BTPhoneMgr_isCallProgressing
// 地址：0x365c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_isCallProgressing(undefined4 param_1)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTPhoneMgr_isCallProgressing");
  uVar1 = hfp_sink_get_state();
  *(bool *)param_1 = 3 < uVar1;
  return 0;
}
