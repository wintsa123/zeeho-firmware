// 功能：AudioRingBuffer：设置 ReadPointer。
// 名称：setReadPointer
// 地址：0x2c360
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioRingBuffer::setReadPointer(unsigned int) */

void __thiscall AudioRingBuffer::setReadPointer(AudioRingBuffer *this,uint param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x28));
  *(uint *)(this + 0xc) = param_1;
  if (this[0x10] != (AudioRingBuffer)0x0) {
    if (**(int **)(this + 0x24) != *(int *)(this + 0x14)) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","src/AudioRingBuffer.cpp","setReadPointer",0x40,
                 "*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    **(uint **)(this + 0x20) = param_1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x28));
  return;
}
