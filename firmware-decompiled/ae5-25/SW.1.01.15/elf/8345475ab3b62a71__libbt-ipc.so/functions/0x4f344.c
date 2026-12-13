// 功能：功能未能确认；可见将 param_1 写入 DAT_00139401 的操作。
// 名称：btAPI_PBAPC_Add_Name_Seperator
// 地址：0x4f344
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_PBAPC_Add_Name_Seperator(undefined1 param_1)

{
  DAT_00139401 = param_1;
  return 0x50;
}
