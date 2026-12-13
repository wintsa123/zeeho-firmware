// 功能：功能未能确认；可见对 calloc、audioPrint 的调用。
// 名称：AudioFile_Open
// 地址：0x2a658
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioFile_Open(char*, unsigned int) */

int * AudioFile_Open(char *param_1,uint param_2)

{
  int *__ptr;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint __oflag;

  __ptr = calloc(8,1);
  if (__ptr == (int *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file.cpp","AudioFile_Open",0x25,
               "alloc file operate buffer failed\n");
  }
  else {
    __oflag = (param_2 & 3) >> 1;
    if ((int)(param_2 << 0x1d) < 0) {
      __oflag = __oflag | 0x40;
    }
    if ((int)(param_2 << 0x1b) < 0) {
      __oflag = __oflag | 0x100;
    }
    if ((int)(param_2 << 0x1a) < 0) {
      __oflag = __oflag | 0x200;
    }
    if ((int)(param_2 << 0x19) < 0) {
      __oflag = __oflag | 0x400;
    }
    if ((int)(param_2 << 0x17) < 0) {
      __oflag = __oflag | 0x800;
    }
    if ((int)(param_2 << 0x16) < 0) {
      __oflag = __oflag | 0x101000;
    }
    if ((int)(param_2 << 0x15) < 0) {
      __oflag = __oflag | 0x101000;
    }
    __ptr[1] = __oflag;
    iVar1 = open(param_1,__oflag);
    *__ptr = iVar1;
    if (iVar1 < 1) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file.cpp","AudioFile_Open",0x55,
                 "open(%s)failed:%s\n",param_1,pcVar3);
      free(__ptr);
      __ptr = (int *)0x0;
    }
  }
  return __ptr;
}
