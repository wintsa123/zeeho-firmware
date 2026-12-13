// 功能：功能未能确认；可见对 __aeabi_ldivmod 的调用。
// 名称：msecsSinceReference
// 地址：0x41518300
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::msecsSinceReference() const */

longlong QElapsedTimer::msecsSinceReference(void)

{
  uint *in_r0;
  uint uVar1;
  uint uVar2;
  longlong lVar3;

  uVar2 = *in_r0;
  uVar1 = in_r0[1];
  lVar3 = __aeabi_ldivmod(in_r0[2],in_r0[3],1000000,0);
  return lVar3 + CONCAT44(uVar1 * 1000 + (int)((ulonglong)uVar2 * 1000 >> 0x20),
                          (int)((ulonglong)uVar2 * 1000));
}
