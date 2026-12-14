// 功能：注销 RFCOMM 服务：打印日志并十六进制转储服务结构体（长度取结构偏移 0x10 的 ushort 字段）。
// 名称：BTRfcommMgr_unregService
// 地址：0x37194
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTRfcommMgr_unregService(int param_1)

{
  bw_debug("[IF]\t","%s","BTRfcommMgr_unregService");
  hexdump(&DAT_00096f00,param_1,*(undefined2 *)(param_1 + 0x10));
  return 0;
}
