// 功能：系统调用 202，从当前凭据取得有效组号并处理无效标识映射。
// 名称：sys_getegid
// 地址：0xc0428db0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_getegid(void)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = *(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x308) + 0x18);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  return iVar1;
}
