// 功能：RemoteCall：初始化 Check。
// 名称：initCheck
// 地址：0x2ce58
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::initCheck() */

undefined4 __thiscall RemoteCall::initCheck(RemoteCall *this)

{
  undefined4 uVar1;

  if (*(int *)(this + 8) == 0) {
    uVar1 = 0xfffffc18;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
