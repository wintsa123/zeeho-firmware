// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x44ce 处的操作。
// 名称：rtw_wfd_set_ctrl_port
// 地址：0x5d564
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_wfd_set_ctrl_port(int param_1,undefined2 param_2)

{
  uint uVar1;
  bool bVar2;

  *(undefined2 *)(param_1 + 0x44ce) = param_2;
  uVar1 = (uint)*(ushort *)(param_1 + 0x44cc);
  bVar2 = uVar1 == 1;
  if (bVar2) {
    uVar1 = param_1 + 0x4480;
  }
  if (bVar2) {
    *(undefined2 *)(uVar1 + 0x50) = param_2;
  }
  bVar2 = *(char *)(param_1 + 0x441d) == '\x01';
  if (bVar2) {
    param_1 = param_1 + 0x4480;
  }
  if (bVar2) {
    *(undefined2 *)(param_1 + 0x52) = param_2;
  }
  return;
}
