// 功能：实现 endutxent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41e2a6e4，操作全局量 DAT_41e64768、LAB_41e2a854，根据条件分支处理，包含循环遍历。
// 名称：endutxent
// 地址：0x41e2bd38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void endutxent(void)

{
  int iVar1;
  bool bVar2;

  do {
    ExclusiveAccess(0x41e64768);
    bVar2 = DAT_41e64768 == 0;
    if (!bVar2) goto LAB_41e2a854;
    bVar2 = (bool)hasExclusiveAccess(0x41e64768);
  } while (!bVar2);
  DAT_41e64768 = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41e2a854:
  if (!bVar2) {
    FUN_41dc3328();
  }
  (**(code **)((int)DAT_41e620c8 + 0x14))();
  iVar1 = DAT_41e64768;
  DAT_41e620c8 = &DAT_41e611a8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e64768);
    bVar2 = (bool)hasExclusiveAccess(0x41e64768);
  } while (!bVar2);
  DAT_41e64768 = 0;
  if (iVar1 < 2) {
    return;
  }
  FUN_41e2a6e4();
  return;
}
