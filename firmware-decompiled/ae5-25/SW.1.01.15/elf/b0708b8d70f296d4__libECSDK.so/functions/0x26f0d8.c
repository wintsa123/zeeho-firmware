// 功能：析构 __close_sentry 对象。
// 名称：~__close_sentry
// 地址：0x26f0d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ~__close_sentry() */

__close_sentry * __thiscall
std::wfilebuf::close()::__close_sentry::~__close_sentry(__close_sentry *this)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(*(int *)this + 0x40) = 0;
  *(undefined1 *)(*(int *)this + 0x74) = 0;
  _M_destroy_internal_buffer(*(wfilebuf **)this);
  *(undefined1 *)(*(int *)this + 0x65) = 0;
  *(undefined1 *)(*(int *)this + 0x66) = 0;
  iVar2 = *(int *)this;
  uVar1 = *(undefined4 *)(iVar2 + 0x5c);
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 4) = uVar1;
  *(undefined4 *)(iVar2 + 8) = uVar1;
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar2 + 0x44);
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x48);
  iVar2 = *(int *)this;
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 0x4c);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 0x50);
  return this;
}
