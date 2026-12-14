// 功能：实现 setutxent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41e2a6e4，操作全局量 DAT_41e64768、LAB_41e2a71c，根据条件分支处理，包含循环遍历。
// 名称：setutxent
// 地址：0x41e2bd30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void setutxent(void)

{
  int iVar1;
  bool bVar2;

  do {
    ExclusiveAccess(0x41e64768);
    bVar2 = DAT_41e64768 == 0;
    if (!bVar2) goto LAB_41e2a71c;
    bVar2 = (bool)hasExclusiveAccess(0x41e64768);
  } while (!bVar2);
  DAT_41e64768 = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41e2a71c:
  if (!bVar2) {
    FUN_41dc3328();
  }
  (*(code *)*DAT_41e620c8)();
  iVar1 = DAT_41e64768;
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
