// 功能：AudioRingBuffer：设置 WritePointer。
// 名称：setWritePointer
// 地址：0x2c2e8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioRingBuffer::setWritePointer(unsigned int) */

void __thiscall AudioRingBuffer::setWritePointer(AudioRingBuffer *this,uint param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x28));
  *(uint *)(this + 8) = param_1;
  if (this[0x10] != (AudioRingBuffer)0x0) {
    if (**(int **)(this + 0x24) != *(int *)(this + 0x14)) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","src/AudioRingBuffer.cpp","setWritePointer",0x35,
                 "*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    **(uint **)(this + 0x1c) = param_1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x28));
  return;
}
