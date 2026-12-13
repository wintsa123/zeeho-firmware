// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 8 处的操作。
// 名称：FUN_0002a5e4
// 地址：0x2a5e4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a5e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0002a34a();
  if (iVar1 != 0) {
    FUN_0002a176(3);
    iVar1 = FUN_00029df8(0x1c,"mem_dbg.c",0x196);
    if (iVar1 != 0) {
      if ((DAT_000e4c54 == 0) && (DAT_000e4c54 = FUN_00040212(0x2a52d,0x2a4c9), DAT_000e4c54 == 0))
      {
        FUN_0002a054(iVar1);
      }
      else {
        FUN_00029488(iVar1);
        *(undefined4 *)(iVar1 + 8) = param_2;
        *(undefined4 *)(iVar1 + 0xc) = param_3;
        *(undefined4 *)(iVar1 + 0x10) = param_1;
        *(undefined4 *)(iVar1 + 0x18) = 1;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        iVar2 = FUN_0004039e(DAT_000e4c54,iVar1);
        if (iVar2 != 0) {
          *(int *)(iVar1 + 0x14) = iVar2;
        }
      }
    }
    FUN_0002a176(2);
  }
  return 0;
}
