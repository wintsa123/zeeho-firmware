// 功能：功能未能确认；可见对 DataMemoryBarrier、hasExclusiveAccess 的调用。
// 名称：FUN_00073e38
// 地址：0x73e38
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00073e38(int *param_1)

{
  bool bVar1;

  DataMemoryBarrier(0xf);
  do {
    if (*param_1 != 1) goto LAB_00073e58;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
LAB_00073e58:
  DataMemoryBarrier(0xf);
  return;
}
