// 功能：功能未能确认；函数体调用了 FUN_00097222、FUN_0001c784。
// 名称：FUN_0002105c
// 地址：0x2105c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002105c(void)

{
  int iVar1;
  int *piVar2;

  FUN_00097222();
  do {
    iVar1 = FUN_0001c784(0,DAT_000d9a80 + 0x350,0xffffffff);
    if (iVar1 != -1) {
      return;
    }
    piVar2 = (int *)FUN_000986b4();
  } while (*piVar2 == 0xb);
  FUN_0001fe04();
  FUN_0001fe98();
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("can\'t read user input");
}
