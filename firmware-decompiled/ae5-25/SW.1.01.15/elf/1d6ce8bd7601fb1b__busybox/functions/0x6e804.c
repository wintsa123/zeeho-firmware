// 功能：功能未能确认；检查 DAT_000d9a98 与掩码 6 按位与的结果是否为零。
// 名称：FUN_0006e804
// 地址：0x6e804
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e804(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r5;
  undefined1 local_14 [4];

  uVar1 = param_1;
  if ((DAT_000d9a98 & 6) != 0) {
    FUN_0008f540();
  }
  if ((int)(DAT_000d9a98 << 0x1e) < 0) {
LAB_0006e81a:
    uVar1 = 1;
  }
  else {
    FUN_00097222();
    iVar2 = FUN_0009975c();
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        FUN_0009fc76(DAT_000d9230,DAT_000d9230,&DAT_000c69a3,param_1,0,DAT_000d9228);
                    /* WARNING: Subroutine does not return */
        FUN_0009ea06(0x7f);
      }
      FUN_00097228(iVar2,local_14 + 8,0,iVar2,uVar1,param_2,param_3);
      if ((unaff_r5 & 0x7f) == 0 && (unaff_r5 & 0xffff) >> 8 == 0) goto LAB_0006e81a;
    }
    uVar1 = 0;
  }
  return uVar1;
}
