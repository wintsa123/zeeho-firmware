// 功能：功能未能确认；检查 DAT_000d9a98 与掩码 8 按位与的结果是否为零。
// 名称：FUN_00073150
// 地址：0x73150
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00073150(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;

  if ((DAT_000d9a98 & 8) == 0) {
    FUN_0008a950(&LAB_000b7a80,*(undefined4 *)(DAT_000d9a80 + 0x40),
                 *(undefined4 *)(DAT_000d9a80 + 0x44),*(undefined4 *)(DAT_000d9a80 + 0x48),
                 *(undefined4 *)(DAT_000d9a80 + 0x50),*(undefined4 *)(DAT_000d9a80 + 0x4c),param_3);
  }
  if ((DAT_000d9a98 & 2) == 0) {
    bVar1 = false;
    if (-1 < (int)(DAT_000d9a98 << 0x1f)) {
      bVar1 = *(int *)(DAT_000d9a80 + 0x48) == 0;
    }
  }
  else {
    bVar1 = false;
    if (*(int *)(DAT_000d9a80 + 0x48) != 0) {
      bVar1 = true;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000100e0(bVar1);
}
