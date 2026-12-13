// 功能：功能未能确认；可见对 DataMemoryBarrier、Discoverer 的调用。
// 名称：self
// 地址：0x164ac
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::Discoverer::self() */

undefined * service_framework::Discoverer::self(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f220 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0002f220), iVar1 != 0)) {
    Discoverer((Discoverer *)&DAT_0002f224);
    __cxa_guard_release(&DAT_0002f220);
  }
  return &DAT_0002f224;
}
