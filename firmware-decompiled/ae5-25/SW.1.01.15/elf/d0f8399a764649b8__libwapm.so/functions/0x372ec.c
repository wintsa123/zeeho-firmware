// 功能：功能未能确认；可见对 WebRtc_available_read 的调用。
// 名称：WebRtc_available_write
// 地址：0x372ec
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtc_available_write(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    iVar1 = WebRtc_available_read();
    iVar2 = iVar2 - iVar1;
  }
  return iVar2;
}
