// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name、gcoOS_Free 的调用。
// 名称：FUN_00023a04
// 地址：0x23a04
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00023a04(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  DAT_00055538 = DAT_00055538 + 1;
  iVar1 = FUN_0002396c();
  do {
    if (iVar1 < 0) {
LAB_00023a50:
      gcoOS_DebugStatus2Name(iVar1);
      DAT_00055538 = DAT_00055538 + 1;
      return iVar1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = gcoOS_Free(0,param_1);
      if (-1 < iVar1) {
        DAT_00055538 = DAT_00055538 + 1;
        return 0;
      }
      goto LAB_00023a50;
    }
    *(undefined4 *)(param_1 + 0xc) = *puVar2;
    iVar1 = gcoOS_FreeSharedMemory(0,puVar2);
  } while( true );
}
