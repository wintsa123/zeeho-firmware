// 功能：功能未能确认；可见对 audioPrint、write 的调用。
// 名称：AudioFile_Write
// 地址：0x2a834
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioFile_Write(void*, unsigned char*, unsigned int) */

ssize_t AudioFile_Write(void *param_1,uchar *param_2,uint param_3)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;

  if (param_1 == (void *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file.cpp","AudioFile_Write",0x83,
               "handle is null\n");
    sVar1 = -1;
  }
  else {
    sVar1 = write(*(int *)param_1,param_2,param_3);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      uVar4 = *(undefined4 *)param_1;
      pcVar3 = strerror(*piVar2);
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file.cpp","AudioFile_Write",0x89
                 ,"write file handle(0x%x)failed:%s\n",uVar4,pcVar3);
      sVar1 = -1;
    }
  }
  return sVar1;
}
