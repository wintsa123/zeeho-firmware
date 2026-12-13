// 功能：功能未能确认；可见对 strncpy_from_user、vfs_removexattr 的调用。
// 名称：removexattr
// 地址：0xc04a8ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

int removexattr(char *__path,char *__name)

{
  uint uVar1;
  undefined1 auStack_108 [256];

  uVar1 = strncpy_from_user(auStack_108,__name,0x100);
  if ((uVar1 & 0xfffffeff) == 0) {
    uVar1 = 0xffffffde;
  }
  else if (-1 < (int)uVar1) {
    uVar1 = vfs_removexattr(__path,auStack_108);
  }
  return uVar1;
}
