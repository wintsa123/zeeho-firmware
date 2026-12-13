// 功能：功能未能确认；可见调用方 QCalendarWidget::updateCell。
// 名称：FUN_418c80c8
// 地址：0x418c80c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418c80c8(uint *param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1[1] + 0xb6 + (uint)(0x611006e0 < *param_1);
  bVar2 = uVar1 < 0x16e;
  if (uVar1 == 0x16d) {
    bVar2 = *param_1 + 0x9eeff91f < 0x3e147974;
  }
  return bVar2;
}
