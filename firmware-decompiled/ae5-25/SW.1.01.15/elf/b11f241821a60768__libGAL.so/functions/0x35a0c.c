// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_00035a0c
// 地址：0x35a0c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00035a0c(void)

{
  undefined4 in_r3;
  undefined4 *puVar1;
  int iVar2;

  if (DAT_00055498 != (undefined4 *)0x0) {
    iVar2 = DAT_00055498[2];
    if (iVar2 != 0) {
      FUN_0001f2f0(iVar2,"gcoOS_HEAP",0x3ec,DAT_00055498,in_r3);
      DAT_00055498[2] = 0;
      iVar2 = FUN_0001eec8(iVar2);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    puVar1 = DAT_00055498;
    if (DAT_00055498[6] != -1) {
      close(DAT_00055498[6]);
      puVar1 = DAT_00055498;
      DAT_00055498[6] = 0xffffffff;
    }
    *puVar1 = 0;
    free(DAT_00055498);
    DAT_00055498 = (undefined4 *)0x0;
  }
  return 0;
}
