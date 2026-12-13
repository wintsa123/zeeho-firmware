// 功能：功能未能确认；可见对 getdomainname、rawmemchr 的调用。
// 名称：nis_local_directory
// 地址：0x14874
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

nis_name nis_local_directory(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;

  cVar1 = DAT_0002ce2c;
  DAT_0002ce2c = cVar1;
  if (DAT_0002ce2c == '\0') {
    iVar2 = getdomainname(&DAT_0002ce2c,0x400);
    if (iVar2 < 0) {
      DAT_0002ce2c = cVar1;
    }
    else {
      puVar3 = rawmemchr(&DAT_0002ce2c,0);
      if (puVar3[-1] != '.') {
        puVar3[1] = 0;
        *puVar3 = 0x2e;
      }
    }
  }
  return &DAT_0002ce2c;
}
