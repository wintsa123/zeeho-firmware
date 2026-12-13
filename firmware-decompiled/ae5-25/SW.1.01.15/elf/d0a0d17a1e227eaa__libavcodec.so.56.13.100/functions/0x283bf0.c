// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 0x16e0 处的操作。
// 名称：FUN_00283bf0
// 地址：0x283bf0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00283bf0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar2 = *param_2;
  FUN_002430d4();
  *(undefined4 *)(iVar2 + 0xfd4) = *(undefined4 *)(*(int *)(iVar2 + 0x254) + 0xf8);
  *(undefined4 *)(iVar2 + 0x16e0) = 1;
  *(int *)(iVar2 + 0x10b0) = *(int *)(iVar2 + 0x328);
  if (*(int *)(iVar2 + 0x328) < *(int *)(iVar2 + 0x32c)) {
    piVar3 = (int *)(iVar2 + 0x10ac);
    piVar4 = (int *)(iVar2 + 0x10b0);
    do {
      *piVar3 = 0;
      FUN_00282284(iVar2);
      *piVar3 = 0;
      if (0 < *(int *)(iVar2 + 0x2c4)) {
        iVar1 = 0;
        do {
          while( true ) {
            *(int *)(iVar2 + 0x10c0) = *(int *)(iVar2 + 0x10c0) + 2;
            *(int *)(iVar2 + 0x10c4) = *(int *)(iVar2 + 0x10c4) + 2;
            *(int *)(iVar2 + 0x10c8) = *(int *)(iVar2 + 0x10c8) + 2;
            *(int *)(iVar2 + 0x10cc) = *(int *)(iVar2 + 0x10cc) + 2;
            if (*(int *)(iVar2 + 0x7a8) == 3) break;
            FUN_0025b10c();
            iVar1 = *piVar3 + 1;
            *piVar3 = iVar1;
            if (*(int *)(iVar2 + 0x2c4) <= iVar1) goto LAB_00283ca8;
          }
          FUN_0025c118(iVar2,iVar1,*piVar4);
          iVar1 = *piVar3 + 1;
          *piVar3 = iVar1;
        } while (iVar1 < *(int *)(iVar2 + 0x2c4));
      }
LAB_00283ca8:
      iVar1 = *piVar4;
      *(undefined4 *)(iVar2 + 0x16e0) = 0;
      *piVar4 = iVar1 + 1;
    } while (iVar1 + 1 < *(int *)(iVar2 + 0x32c));
  }
  return 0;
}
