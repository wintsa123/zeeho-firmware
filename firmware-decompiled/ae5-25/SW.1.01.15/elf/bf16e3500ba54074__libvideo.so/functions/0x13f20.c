// 功能：析构 ClientUiRender 对象。
// 名称：~ClientUiRender
// 地址：0x13f20
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientUiRender::~ClientUiRender() */

ClientUiRender * __thiscall video::ClientUiRender::~ClientUiRender(ClientUiRender *this)

{
  Mutex *this_00;

  *(undefined ***)this = &PTR_getFrameShareBuffer_00025ebc;
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  this_00 = *(Mutex **)(this + 0x14);
  if (this_00 != (Mutex *)0x0) {
    XOSAL::Mutex::~Mutex(this_00);
    operator_delete(this_00,4);
  }
  if (*(uchar **)(this + 4) != (uchar *)0x0) {
    chunkmem_close(*(int *)(this + 0x1c),*(uchar **)(this + 4));
  }
  return this;
}
