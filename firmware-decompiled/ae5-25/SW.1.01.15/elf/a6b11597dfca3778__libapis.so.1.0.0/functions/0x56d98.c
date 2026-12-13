// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、QTimer::stop 的调用。
// 名称：slots_refresh_scan
// 地址：0x56d98
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::slots_refresh_scan() */

void __thiscall WifiControl::slots_refresh_scan(WifiControl *this)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_30 [28];

  iVar1 = *(int *)(this + 8);
  pcVar2 = *(code **)(*(int *)(iVar1 + 4) + 0x10);
  FUN_0005690c(auStack_30,"wlan0");
  (*pcVar2)(iVar1 + 4,auStack_30);
  std::__cxx11::string::_M_dispose();
  if (*(int *)(this + 0xc) != 0) {
    QTimer::stop();
  }
  return;
}
