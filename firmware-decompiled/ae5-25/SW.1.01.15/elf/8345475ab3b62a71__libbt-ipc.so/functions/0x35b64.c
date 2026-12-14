// 功能：GATT 写数据的接口占位实现，仅打印 [IF] 日志并返回 0。
// 名称：BTSrv_GattWriteData
// 地址：0x35b64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_GattWriteData(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTSrv_GattWriteData",in_r3,in_r3);
  return 0;
}
