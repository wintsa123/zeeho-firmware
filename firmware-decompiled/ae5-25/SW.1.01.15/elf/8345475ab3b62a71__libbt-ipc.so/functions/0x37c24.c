// 功能：SPP 数据发送占位实现：仅打印 [IF] 数据长度日志并返回 0，未实际发送数据。
// 名称：BTSppMgr_sendData
// 地址：0x37c24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTSppMgr_sendData(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s,len:%d","BTSppMgr_sendData",param_3,param_4);
  return 0;
}
