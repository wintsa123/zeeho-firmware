// 功能：功能未能确认；可见对 fopen、fgets 的调用。
// 名称：GetNumCores
// 地址：0x42d1a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CpuLinux::GetNumCores() */

int webrtc::CpuLinux::GetNumCores(void)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_e8 [100];
  char local_84 [104];

  __stream = fopen("/proc/stat","r");
  iVar3 = -1;
  if ((__stream != (FILE *)0x0) && (pcVar1 = fgets(acStack_e8,100,__stream), pcVar1 != (char *)0x0))
  {
    do {
      iVar3 = iVar3 + 1;
      pcVar1 = fgets(acStack_e8,100,__stream);
      if (pcVar1 == (char *)0x0) break;
      iVar2 = __isoc99_sscanf(acStack_e8,&DAT_00049417,local_84);
      if (iVar2 != 1) {
        local_84[0] = '\0';
      }
      iVar2 = strncmp(local_84,"cpu",3);
    } while (iVar2 == 0);
    fclose(__stream);
  }
  return iVar3;
}
