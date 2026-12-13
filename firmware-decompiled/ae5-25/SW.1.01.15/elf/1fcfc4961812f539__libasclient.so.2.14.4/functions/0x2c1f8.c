// 功能：构造 AudioRingBuffer 对象。
// 名称：AudioRingBuffer
// 地址：0x2c1f8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioRingBuffer::AudioRingBuffer(unsigned char*, unsigned int, bool) */

AudioRingBuffer * __thiscall
AudioRingBuffer::AudioRingBuffer(AudioRingBuffer *this,uchar *param_1,uint param_2,bool param_3)

{
  int iVar1;
  int iVar2;

  *(uint *)this = param_2;
  *(uchar **)(this + 4) = param_1;
  this[0x10] = (AudioRingBuffer)param_3;
  iVar2 = param_2 - 0xc;
  *(uchar **)(this + 0x18) = param_1 + 0xc;
  *(int *)(this + 0x14) = iVar2;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x28),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  if (this[0x10] != (AudioRingBuffer)0x0) {
    if (param_2 < 0xd) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/AudioRingBuffer.cpp","AudioRingBuffer",0x25,
                 "bad size, the size should be large than 12 Bytes\n");
      return this;
    }
    iVar1 = *(int *)(this + 0x14);
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    *(uchar **)(this + 0x20) = param_1;
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    *(int *)(param_1 + 8) = iVar2;
    *(uchar **)(this + 0x1c) = param_1 + 4;
    *(uchar **)(this + 0x24) = param_1 + 8;
    if (iVar2 != iVar1) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","src/AudioRingBuffer.cpp","AudioRingBuffer",0x21,
                 "*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  return this;
}
