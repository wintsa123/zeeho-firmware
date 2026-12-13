// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：FUN_000119f8
// 地址：0x119f8
// 组件：libidirectfbvideoprovider_v4l.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000119f8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *__s1;

  __s1 = *(char **)(param_1 + 0x40);
  if (__s1 == (char *)0x0) {
    return 0x192fa3ad;
  }
  iVar1 = strncmp(__s1,"/dev/video",10);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = strncmp(__s1,"/dev/v4l/video",0xe);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x192fa3ad;
    }
  }
  return uVar2;
}
