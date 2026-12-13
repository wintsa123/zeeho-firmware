// 功能：MCUCOMModule：重置 RideEggOdoInfoHandle。
// 名称：resetRideEggOdoInfoHandle
// 地址：0x58fe0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::resetRideEggOdoInfoHandle() */

void __thiscall MCUCOMModule::resetRideEggOdoInfoHandle(MCUCOMModule *this)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x18ce;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::resetRideEggOdoInfoHandle()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  QDebug::operator<<(pQVar2,"resetRideEggOdoInfoHandle");
  QDebug::~QDebug(aQStack_28);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x239) = 0;
  *(undefined4 *)(this + 0x23d) = uVar1;
  *(undefined4 *)(this + 0x241) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x245) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x245) = 0;
  *(undefined4 *)(this + 0x249) = uVar1;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = uVar1;
  *(undefined4 *)(this + 0x260) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x264) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x26c) = uVar1;
  saveResumeFestivalEggsInfo(this);
  return;
}
