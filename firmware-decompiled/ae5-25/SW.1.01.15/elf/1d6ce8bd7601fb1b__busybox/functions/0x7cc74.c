// 功能：功能未能确认；函数体调用了 FUN_0007cb1c、FUN_0009125c。
// 名称：FUN_0007cc74
// 地址：0x7cc74
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007cc74(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;

  uVar1 = FUN_0007cb1c();
  pcVar2 = (char *)FUN_0009125c(&DAT_000d9090);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 != '+')) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("%s failed, reply was: %s",uVar1,pcVar2);
  }
  FUN_0008603c(uVar1);
  if (*(int *)(DAT_000d9a80 + 4) != 0) {
    FUN_0009ea28(0);
  }
  if (param_3 == (undefined4 *)0x0) {
    FUN_0008603c(pcVar2);
    return;
  }
  iVar3 = FUN_0008b934();
  FUN_0008b2f8(pcVar2,pcVar2 + 4,iVar3 + -4);
  *param_3 = pcVar2;
  return;
}
