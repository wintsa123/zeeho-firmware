// 功能：获取 AVRCP 版本号：向输出参数写入 0x104（1.4）。
// 名称：BTAudioMgr_getAvrcpVersion
// 地址：0x3763c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTAudioMgr_getAvrcpVersion(undefined4 param_1,undefined2 *param_2)

{
  bw_debug("[IF]\t","%s","BTAudioMgr_getAvrcpVersion");
  *param_2 = 0x104;
  return 0;
}
