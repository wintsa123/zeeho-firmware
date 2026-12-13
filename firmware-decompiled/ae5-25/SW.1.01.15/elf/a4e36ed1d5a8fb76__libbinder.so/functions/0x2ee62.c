// 功能：功能未能确认；可见对 Mutex::lock、getBuffer 的调用。
// 名称：moveIndent
// 地址：0x2ee62
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::moveIndent(int) */

void __thiscall android::BufferedTextOutput::moveIndent(BufferedTextOutput *this,int param_1)

{
  int iVar1;
  int iVar2;
  Mutex *local_14;

  local_14 = (Mutex *)(this + 0x10);
  Mutex::lock(local_14);
  iVar1 = getBuffer();
  iVar2 = param_1 + *(int *)(iVar1 + 0x1c);
  if (iVar2 < 0) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  else {
    *(int *)(iVar1 + 0x1c) = iVar2;
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return;
}
