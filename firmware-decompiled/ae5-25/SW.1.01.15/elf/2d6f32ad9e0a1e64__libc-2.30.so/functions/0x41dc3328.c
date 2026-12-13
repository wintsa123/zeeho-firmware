// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_41dc3328
// 地址：0x41dc3328
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc3328(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (*param_1 == 2) goto LAB_41dc3346;
  while( true ) {
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 2;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) break;
LAB_41dc3346:
    FUN_41d88d10(param_1,0x80,2,0);
  }
  return;
}
