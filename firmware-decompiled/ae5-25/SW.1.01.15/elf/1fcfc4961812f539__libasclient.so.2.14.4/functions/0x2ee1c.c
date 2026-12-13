// 功能：功能未能确认；可见对 audioPrint 的调用。
// 名称：AudioNormalMalloc
// 地址：0x2ee1c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioNormalMalloc(unsigned int) */

void * AudioNormalMalloc(uint param_1)

{
  void *pvVar1;

  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioNormMem.cpp","AudioNormalMalloc",0x17,
               "AudioNormalMalloc fail!\n");
  }
  return pvVar1;
}
