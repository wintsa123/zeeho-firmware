// 功能：读取 phys_pages。
// 名称：get_phys_pages
// 地址：0x41e07e8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long get_phys_pages(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_48 [16];
  ulong local_38;
  uint local_14;

  sysinfo((sysinfo *)auStack_48);
  uVar2 = getpagesize();
  uVar1 = uVar2;
  if (1 < uVar2) {
    uVar1 = local_14;
  }
  while (1 < uVar1) {
    local_14 = local_14 >> 1;
    uVar2 = uVar2 >> 1;
    uVar1 = local_14;
    if (1 < local_14) {
      uVar1 = uVar2;
    }
  }
  local_14 = local_14 * local_38;
  if (1 < uVar2) {
    do {
      uVar2 = uVar2 >> 1;
      local_14 = local_14 >> 1;
    } while (uVar2 != 1);
  }
  return local_14;
}
