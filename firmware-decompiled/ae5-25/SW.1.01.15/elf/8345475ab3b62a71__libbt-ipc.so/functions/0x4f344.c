// 功能：设置电话本姓名分隔符（保存到全局 DAT_00139401）。
// 名称：btAPI_PBAPC_Add_Name_Seperator
// 地址：0x4f344
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_PBAPC_Add_Name_Seperator(undefined1 param_1)

{
  DAT_00139401 = param_1;
  return 0x50;
}
