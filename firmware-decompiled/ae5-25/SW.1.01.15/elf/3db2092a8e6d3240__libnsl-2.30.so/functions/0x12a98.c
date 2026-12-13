// 功能：通过过程链接表转发对 key_secretkey_is_set 的调用。
// 名称：key_secretkey_is_set
// 地址：0x12a98
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int key_secretkey_is_set(void)

{
  int iVar1;

  iVar1 = key_secretkey_is_set();
  return iVar1;
}
