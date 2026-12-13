// 功能：功能未能确认；可见对 audioPrint、shmat 的调用。
// 名称：shrMmap
// 地址：0x2f07c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* shrMmap(int, unsigned int) */

void * shrMmap(int param_1,uint param_2)

{
  void *pvVar1;

  if (param_1 == -1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioSharedMem.cpp","shrMmap",0x7a,
               "Can not mmap for %d\n",0xffffffff);
    return (void *)0x0;
  }
  pvVar1 = shmat(param_1,(void *)0x0,0);
  if (pvVar1 == (void *)0xffffffff) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioSharedMem.cpp","shrMmap",0x71,
               "mmap for %d Failed\n",param_1);
    return (void *)0x0;
  }
  return pvVar1;
}
