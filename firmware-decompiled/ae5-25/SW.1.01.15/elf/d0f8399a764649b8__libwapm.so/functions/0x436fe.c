// 功能：构造 RWLockPosix 对象。
// 名称：RWLockPosix
// 地址：0x436fe
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockPosix::RWLockPosix() */

void __thiscall webrtc::RWLockPosix::RWLockPosix(RWLockPosix *this)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined ***)this = &PTR__RWLockPosix_0005beec;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = uVar1;
  return;
}
