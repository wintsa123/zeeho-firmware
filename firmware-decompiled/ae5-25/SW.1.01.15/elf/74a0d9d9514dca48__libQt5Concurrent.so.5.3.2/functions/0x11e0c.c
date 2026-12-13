// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_00011e0c
// 地址：0x11e0c
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_00011e0c(uint *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;

  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(param_1);
    uVar2 = *param_1 ^ param_2;
    bVar3 = uVar2 == 0;
    if (bVar3) {
      bVar1 = (bool)hasExclusiveAccess(param_1);
      uVar2 = 1;
      if (bVar1) {
        uVar2 = 0;
        *param_1 = param_3;
      }
    }
  } while (bVar3 && uVar2 == 1);
  return uVar2 == 0;
}
