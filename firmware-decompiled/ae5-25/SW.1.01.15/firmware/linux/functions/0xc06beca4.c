// 功能：功能未能确认；检查函数指针 _DAT_c084f498 是否为空。
// 名称：icmpv6_send
// 地址：0xc06beca4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void icmpv6_send(void)

{
  if (_DAT_c084f498 != (code *)0x0) {
    (*_DAT_c084f498)();
  }
  return;
}
