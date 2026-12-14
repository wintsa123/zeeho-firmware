// 功能：实现 nis_local_directory：处理相关业务逻辑；调用 getdomainname、rawmemchr，操作全局量 DAT_0002ce2c，根据条件分支处理，返回处理结果。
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
