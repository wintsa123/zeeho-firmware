// 功能：功能未能确认；可见循环处理逻辑。
// 名称：l64a
// 地址：0x41d9fd58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * l64a(long __n)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;

  if (__n == 0) {
    return "";
  }
  pcVar3 = &DAT_41e62a84;
  iVar1 = 0;
  do {
    iVar4 = iVar1;
    uVar2 = __n & 0x3f;
    __n = (uint)__n >> 6;
    *pcVar3 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz"[uVar2];
    pcVar3 = pcVar3 + 1;
    iVar1 = iVar4 + 1;
  } while (__n != 0);
  (&DAT_41e62a85)[iVar4] = 0;
  return &DAT_41e62a84;
}
