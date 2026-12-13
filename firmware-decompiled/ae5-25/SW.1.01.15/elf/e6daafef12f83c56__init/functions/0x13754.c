// 功能：功能未能确认；可见对 open64、fcntl64 的调用。
// 名称：FUN_00013754
// 地址：0x13754
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00013754(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;

  if ((((DAT_0002d678 == 0) && (iVar1 = FUN_00018050(), iVar1 == 0)) &&
      (iVar2 = open64("/dev/__properties__",0x8000), -1 < iVar2)) &&
     (DAT_0002d66c = iVar1, DAT_0002d670 = iVar2, iVar1 = fcntl64(iVar2,2,1,iVar2,in_r3), -1 < iVar1
     )) {
    DAT_0002d678 = 1;
  }
  return;
}
