// 功能：功能未能确认；可见对 pthread_once、pthread_getspecific 的调用。
// 名称：_mxml_global
// 地址：0x1500a
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void * _mxml_global(void)

{
  void *__pointer;

  pthread_once((pthread_once_t *)&DAT_00027110,(__init_routine *)&LAB_00014fe4_1);
  __pointer = pthread_getspecific(DAT_00027108);
  if (__pointer == (void *)0x0) {
    __pointer = calloc(1,0x1a4);
    pthread_setspecific(DAT_00027108,__pointer);
    *(undefined4 *)((int)__pointer + 4) = 1;
    *(code **)((int)__pointer + 8) = _mxml_entity_cb;
    *(undefined4 *)((int)__pointer + 0x198) = 0x48;
  }
  return __pointer;
}
