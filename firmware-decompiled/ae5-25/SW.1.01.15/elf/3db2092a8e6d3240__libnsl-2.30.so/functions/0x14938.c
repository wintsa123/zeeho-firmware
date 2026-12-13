// 功能：功能未能确认；可见对 gethostname、rawmemchr 的调用。
// 名称：nis_local_host
// 地址：0x14938
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

nis_name nis_local_host(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  nis_name pcVar4;
  size_t sVar5;

  cVar1 = DAT_0002d634;
  if (DAT_0002d634 != '\0') {
    return &DAT_0002d634;
  }
  iVar2 = gethostname(&DAT_0002d634,0x400);
  if (-1 < iVar2) {
    puVar3 = rawmemchr(&DAT_0002d634,0);
    if (puVar3[-1] == '.') {
      return &DAT_0002d634;
    }
    pcVar4 = nis_local_directory();
    sVar5 = strlen(pcVar4);
    if (puVar3 + (sVar5 - 0x2d633) < (undefined1 *)0x401) {
      *puVar3 = 0x2e;
      pcVar4 = nis_local_directory();
      strncpy(puVar3 + 1,pcVar4,0x3ff - (int)(puVar3 + -0x2d634));
      DAT_0002da34 = cVar1;
      return &DAT_0002d634;
    }
  }
  DAT_0002d634 = 0;
  return &DAT_0002d634;
}
