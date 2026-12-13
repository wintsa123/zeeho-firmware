// 功能：功能未能确认；可见对 mcheck 的调用。
// 名称：mcheck_pedantic
// 地址：0x41dc88dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void mcheck_pedantic(void)

{
  int iVar1;

  iVar1 = mcheck();
  if (iVar1 == 0) {
    DAT_41e62eb8 = 1;
  }
  return;
}
