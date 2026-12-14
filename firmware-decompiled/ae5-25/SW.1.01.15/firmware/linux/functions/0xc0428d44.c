// 功能：系统调用 199，从当前凭据取得真实用户号并处理无效标识映射。
// 名称：sys_getuid
// 地址：0xc0428d44
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_getuid(void)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = *(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x308) + 4);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  return iVar1;
}
