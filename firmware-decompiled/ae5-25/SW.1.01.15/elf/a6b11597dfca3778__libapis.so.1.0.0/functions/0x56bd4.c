// 功能：WifiControl：读取 CurrentWifiState。
// 名称：getCurrentWifiState
// 地址：0x56bd4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::getCurrentWifiState() */

undefined4 __thiscall WifiControl::getCurrentWifiState(WifiControl *this)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_28 [24];

  piVar2 = *(int **)(this + 8);
  uVar1 = 0;
  if (piVar2 != (int *)0x0) {
    pcVar3 = *(code **)(*piVar2 + 0x3c);
    FUN_0005690c(auStack_28,"wlan0");
    uVar1 = (*pcVar3)(piVar2,auStack_28);
    std::__cxx11::string::_M_dispose();
  }
  return uVar1;
}
