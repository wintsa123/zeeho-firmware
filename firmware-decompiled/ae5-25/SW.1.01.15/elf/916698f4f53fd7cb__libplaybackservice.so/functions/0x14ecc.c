// 功能：析构 SwapPlayer 对象。
// 名称：~SwapPlayer
// 地址：0x14ecc
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::~SwapPlayer() */

SwapPlayer * __thiscall playback::SwapPlayer::~SwapPlayer(SwapPlayer *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_setUrl_00026e70;
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 0x5c))();
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    free(*(void **)(this + 0x10));
  }
  return this;
}
