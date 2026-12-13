// 功能：AudioRingBuffer：读取 ReadPointer。
// 名称：getReadPointer
// 地址：0x2c45c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioRingBuffer::getReadPointer() */

undefined4 __thiscall AudioRingBuffer::getReadPointer(AudioRingBuffer *this)

{
  pthread_mutex_t *__mutex;
  undefined4 uVar1;

  __mutex = (pthread_mutex_t *)(this + 0x28);
  pthread_mutex_lock(__mutex);
  if (this[0x10] == (AudioRingBuffer)0x0) {
    uVar1 = *(undefined4 *)(this + 0xc);
    pthread_mutex_unlock(__mutex);
    return uVar1;
  }
  if (**(int **)(this + 0x24) != *(int *)(this + 0x14)) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","src/AudioRingBuffer.cpp","getReadPointer",0x55,
               "*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar1 = **(undefined4 **)(this + 0x20);
  *(undefined4 *)(this + 0xc) = uVar1;
  pthread_mutex_unlock(__mutex);
  return uVar1;
}
