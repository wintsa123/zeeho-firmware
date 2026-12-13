// 功能：功能未能确认；可见对 audioPrint、fsync 的调用。
// 名称：AudioFile_Close
// 地址：0x2a8cc
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioFile_Close(void*) */

undefined4 AudioFile_Close(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;

  if (param_1 == (void *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file.cpp","AudioFile_Close",0x95,
               "handle is null\n");
    uVar2 = 0xffffffff;
  }
  else {
    fsync(*(int *)param_1);
    iVar1 = close(*(int *)param_1);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      uVar2 = *(undefined4 *)param_1;
      pcVar4 = strerror(*piVar3);
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file.cpp","AudioFile_Close",0x9c
                 ,"close file handle(0x%x)failed:%s\n",uVar2,pcVar4);
      uVar2 = 0xffffffff;
    }
    else {
      free(param_1);
      uVar2 = 0;
    }
  }
  return uVar2;
}
