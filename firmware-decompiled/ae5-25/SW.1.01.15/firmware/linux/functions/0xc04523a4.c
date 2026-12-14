// 功能：系统调用 49，处理 16 位标识兼容接口，从当前凭据取得有效用户号并处理无效标识映射。
// 名称：sys_geteuid16
// 地址：0xc04523a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_geteuid16(void)

{
  uint uVar1;
  undefined1 uStack00000000;

  uVar1 = *(uint *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x308) + 0x14);
  if (uVar1 == 0xffffffff) {
    uVar1 = 0xfffe;
  }
  if ((uVar1 & 0xffff0000) != 0) {
    uVar1 = 0xfffe;
  }
  return uVar1;
}
