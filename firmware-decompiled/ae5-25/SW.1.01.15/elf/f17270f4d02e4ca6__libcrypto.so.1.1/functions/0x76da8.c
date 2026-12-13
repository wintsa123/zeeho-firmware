// 功能：功能未能确认；可见对 getcontext 的调用。
// 名称：ASYNC_is_capable
// 地址：0x76da8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool ASYNC_is_capable(void)

{
  int iVar1;
  undefined1 auStack_2f0 [748];

  iVar1 = getcontext(auStack_2f0);
  return iVar1 == 0;
}
