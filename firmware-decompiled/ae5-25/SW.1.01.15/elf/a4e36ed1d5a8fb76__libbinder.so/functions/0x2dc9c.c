// 功能：IPCThreadState：处理 PolledCommands。
// 名称：handlePolledCommands
// 地址：0x2dc9c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::handlePolledCommands() */

undefined4 __thiscall android::IPCThreadState::handlePolledCommands(IPCThreadState *this)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  do {
    uVar1 = getAndExecuteCommand(this);
    uVar2 = Parcel::dataPosition((Parcel *)(this + 0x30));
    uVar3 = Parcel::dataSize((Parcel *)(this + 0x30));
  } while (uVar2 < uVar3);
  processPendingDerefs(this);
  flushCommands(this);
  return uVar1;
}
