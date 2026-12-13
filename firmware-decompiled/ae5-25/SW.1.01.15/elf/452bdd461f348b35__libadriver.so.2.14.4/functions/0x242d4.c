// 功能：析构 SpMainAudio 对象。
// 名称：~SpMainAudio
// 地址：0x242d4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::~SpMainAudio() */

SpMainAudio * __thiscall SpMainAudio::~SpMainAudio(SpMainAudio *this)

{
  ShareMemory *this_00;

  *(undefined ***)this = &PTR__SpMainAudio_00042be4;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000435f8);
  this_00 = *(ShareMemory **)(this + 0x98);
  if (this_00 != (ShareMemory *)0x0) {
    ShareMemory::~ShareMemory(this_00);
    operator_delete(this_00,0x34);
    *(undefined4 *)(this + 0x98) = 0;
  }
  if ((DAT_00043610 != (SpMainAudio *)0x0) && (DAT_00043610 == this)) {
    DAT_00043610 = (SpMainAudio *)0x0;
  }
  if (*(void **)(this + 0xc4) != (void *)0x0) {
    free(*(void **)(this + 0xc4));
    *(undefined4 *)(this + 0xc4) = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000435f8);
  return this;
}
