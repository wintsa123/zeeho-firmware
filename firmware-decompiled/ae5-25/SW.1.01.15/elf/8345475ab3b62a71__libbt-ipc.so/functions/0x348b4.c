// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTSrv_getScanMode
// 地址：0x348b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_getScanMode(undefined4 *param_1)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTSrv_getScanMode");
  if (initBTService != 0) {
    uVar1 = (uint)(ushort)theAPP._4_2_;
    if ((int)(uVar1 << 0x1e) < 0) {
      if ((int)(uVar1 << 0x10) < 0) {
        *param_1 = 2;
        return 0;
      }
    }
    else if ((int)(uVar1 << 0x10) < 0) {
      *param_1 = 1;
      return 0;
    }
  }
  *param_1 = 0;
  return 0;
}
