// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 8 处的操作。
// 名称：FUN_0007046c
// 地址：0x7046c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007046c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_28 [16];
  ushort local_18;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 8) == 0) {
    return;
  }
  FUN_0007042c(auStack_28);
  iVar2 = FUN_00070448(0x8913,auStack_28,"getting interface flags");
  if (-1 < iVar2) {
    if ((int)(short)local_18 << 0x1f < 0) {
      return;
    }
    local_18 = local_18 | 1;
    FUN_000974ac("upping interface");
    iVar2 = FUN_00070448(0x8914,auStack_28,"setting interface flags");
    if (-1 < iVar2) {
      return;
    }
    piVar3 = (int *)FUN_000986b4();
    if ((*piVar3 != 0x13) && (*piVar3 != 99)) {
                    /* WARNING: Subroutine does not return */
      FUN_00080764();
    }
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  return;
}
