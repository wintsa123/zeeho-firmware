// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：__sanitizer_acquire_crash_state
// 地址：0xde74c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool __sanitizer_acquire_crash_state(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_00187974;
  do {
    ExclusiveAccess(0x187974);
    bVar1 = (bool)hasExclusiveAccess(0x187974);
  } while (!bVar1);
  DAT_00187974 = 1;
  DataMemoryBarrier(0x1b);
  return cVar2 == '\0';
}
