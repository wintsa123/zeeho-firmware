// 功能：功能未能确认；可见对 app_count_paired_device、bw_debug 的调用。
// 名称：BTSrv_getBondedDevicesNum
// 地址：0x34d18
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_getBondedDevicesNum(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = app_count_paired_device();
  *param_1 = uVar1;
  bw_debug("[IF]\t","%s: count %d.","BTSrv_getBondedDevicesNum",uVar1);
  return 0;
}
