// 功能：AudioRingBuffer：读取 ReadBuffer。
// 名称：getReadBuffer
// 地址：0x2c868
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioRingBuffer::getReadBuffer(unsigned int*) */

int __thiscall AudioRingBuffer::getReadBuffer(AudioRingBuffer *this,uint *param_1)

{
  AudioRingBuffer AVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int iVar5;
  uint uVar6;
  bool bVar7;

  __mutex = (pthread_mutex_t *)(this + 0x28);
  iVar5 = *(int *)this;
  pthread_mutex_lock(__mutex);
  AVar1 = this[0x10];
  if (AVar1 == (AudioRingBuffer)0x0) {
    uVar2 = *(uint *)(this + 8);
    uVar3 = *(uint *)(this + 0xc);
    bVar7 = uVar2 <= uVar3;
    if (uVar2 < uVar3) {
      *param_1 = iVar5 - uVar3;
      goto joined_r0x0002c890;
    }
  }
  else {
    uVar6 = *(uint *)(this + 0x14);
    if (**(uint **)(this + 0x24) != uVar6) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","src/AudioRingBuffer.cpp","getReadBuffer",0xe4,
                 "*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = **(uint **)(this + 0x1c);
    *(uint *)(this + 8) = uVar2;
    uVar3 = **(uint **)(this + 0x20);
    bVar7 = uVar2 <= uVar3;
    if (uVar2 < uVar3) {
      uVar6 = uVar6 - uVar3;
    }
    *(uint *)(this + 0xc) = uVar3;
    if (uVar2 < uVar3) {
      *param_1 = uVar6;
      goto joined_r0x0002c890;
    }
  }
  if (bVar7) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar2 - uVar3;
  }
  *param_1 = uVar2;
joined_r0x0002c890:
  if (AVar1 == (AudioRingBuffer)0x0) {
    iVar5 = *(int *)(this + 4);
    iVar4 = *(int *)(this + 0xc);
    pthread_mutex_unlock(__mutex);
    return iVar4 + iVar5;
  }
  iVar5 = *(int *)(this + 0x18);
  iVar4 = *(int *)(this + 0xc);
  pthread_mutex_unlock(__mutex);
  return iVar4 + iVar5;
}
