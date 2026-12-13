// 功能：功能未能确认；可见对 __tls_get_addr 的调用。
// 名称：_INIT_1
// 地址：0x10e28
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_0002306c);
  iVar1 = DAT_000230b8;
  *puVar2 = &uStack_8;
  if (iVar1 == 0) {
    FUN_0001113c();
    return;
  }
  return;
}
