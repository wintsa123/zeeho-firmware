// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// 名称：append
// 地址：0x2ea40
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::BufferState::append(char const*, unsigned int) */

undefined4 __thiscall
android::BufferedTextOutput::BufferState::append(BufferState *this,char *param_1,uint param_2)

{
  void *pvVar1;

  if (*(uint *)(this + 0x14) < *(int *)(this + 0x10) + param_2) {
    pvVar1 = realloc(*(void **)(this + 0xc),(*(int *)(this + 0x10) + param_2) * 3 >> 1);
    if (pvVar1 == (void *)0x0) {
      return 0xfffffff4;
    }
    *(void **)(this + 0xc) = pvVar1;
  }
  memcpy((void *)(*(int *)(this + 0xc) + *(int *)(this + 0x10)),param_1,param_2);
  *(uint *)(this + 0x10) = *(int *)(this + 0x10) + param_2;
  return 0;
}
