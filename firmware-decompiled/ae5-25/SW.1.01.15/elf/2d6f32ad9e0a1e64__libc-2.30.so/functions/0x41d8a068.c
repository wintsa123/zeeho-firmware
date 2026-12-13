// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_41d8a068
// 地址：0x41d8a068
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d8a068(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  do {
    ExclusiveAccess(0x41e644a0);
    bVar2 = DAT_41e644a0 == 0;
    if (!bVar2) goto LAB_41d8a088;
    bVar2 = (bool)hasExclusiveAccess(0x41e644a0);
  } while (!bVar2);
  DAT_41e644a0 = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41d8a088:
  if (!bVar2) {
    FUN_41dc3328();
  }
  if (param_2 != 0) {
    iVar1 = param_2 * 0x3c + param_1;
    do {
      iVar1 = iVar1 + -0x3c;
      FUN_41d89724(iVar1);
    } while (iVar1 != param_1);
  }
  FUN_41d905cc(param_1,param_2);
  iVar1 = DAT_41e644a0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e644a0);
    bVar2 = (bool)hasExclusiveAccess(0x41e644a0);
  } while (!bVar2);
  DAT_41e644a0 = 0;
  if (iVar1 < 2) {
    return 0;
  }
  FUN_41d88d10(&DAT_41e644a0,0x81,1);
  return 0;
}
