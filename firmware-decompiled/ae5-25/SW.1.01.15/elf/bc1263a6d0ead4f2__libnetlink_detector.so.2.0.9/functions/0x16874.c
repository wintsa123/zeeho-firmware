// 功能：功能未能确认；可见对 NetlinkDetectorStart 的调用。
// 名称：start
// 地址：0x16874
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* service_utils::NetworkDetector::start() */

void __thiscall service_utils::NetworkDetector::start(NetworkDetector *this)

{
  undefined1 auStack_28 [24];

  FUN_00016658(auStack_28,"NetworkDetector","NetworkDetector","start",1);
  if (this[0x5c] == (NetworkDetector)0x0) {
    this[0x5c] = (NetworkDetector)0x1;
    NetlinkDetectorStart(*(undefined4 *)(this + 0x58));
  }
  FUN_00016754(auStack_28);
  return;
}
