// 功能：功能未能确认；函数体调用了 FUN_0009709a、FUN_0009c042。
// 名称：FUN_00055488
// 地址：0x55488
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055488(void)

{
  undefined1 *puVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar2;

  puVar1 = DAT_000d9a5c;
  *(undefined4 *)(DAT_000d9a5c + 0x2c) = 0;
  FUN_0009709a(1);
  iVar2 = *(int *)(puVar1 + 0xc);
  if ((iVar2 != 0) || (iVar2 = 0, puVar1[0x40] == '\0')) {
    FUN_0009c042(2,0,extraout_r2,iVar2,in_r3);
    FUN_0009bf2c(2);
  }
  *puVar1 = 0x82;
                    /* WARNING: Subroutine does not return */
  FUN_0005546c(0);
}
