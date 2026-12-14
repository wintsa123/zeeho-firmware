// 功能：实现 self：处理相关业务逻辑；调用 service_framework::Discoverer::self、DataMemoryBarrier、__cxa_guard_acquire、Discoverer、__cxa_guard_release，操作全局量 DAT_0002f220、DAT_0002f224，根据条件分支处理，返回处理结果。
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
