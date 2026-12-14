// 功能：GATT 注销 UUID 的接口占位实现，仅打印 [IF] 日志并返回 0。
// 名称：BTSrv_GattunregGattUuid
// 地址：0x35ab0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_GattunregGattUuid(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTSrv_GattunregGattUuid",in_r3,in_r3);
  return 0;
}
