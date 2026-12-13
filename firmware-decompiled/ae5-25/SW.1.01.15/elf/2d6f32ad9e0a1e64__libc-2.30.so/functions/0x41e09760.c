// 功能：功能未能确认；可见对 __xstat64 的调用。
// 名称：ftok
// 地址：0x41e09760
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

key_t ftok(char *__pathname,int __proj_id)

{
  int iVar1;
  uint uVar2;
  stat64 local_70;

  iVar1 = __xstat64(3,__pathname,&local_70);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = ((uint)local_70.st_dev & 0xff) << 0x10 | (uint)(ushort)local_70.st_ino |
            __proj_id << 0x18;
  }
  return uVar2;
}
