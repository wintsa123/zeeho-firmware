// 功能：功能未能确认；检查 uVar1 与掩码 0xffff0000 按位与的结果是否为零。
// 名称：sys_getegid16
// 地址：0xc045240c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_getegid16(void)

{
  uint uVar1;
  undefined1 uStack00000000;

  uVar1 = *(uint *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x308) + 0x18);
  if (uVar1 == 0xffffffff) {
    uVar1 = 0xfffe;
  }
  if ((uVar1 & 0xffff0000) != 0) {
    uVar1 = 0xfffe;
  }
  return uVar1;
}
