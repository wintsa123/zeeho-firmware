// 功能：功能未能确认；函数体调用了 FUN_00055e24。
// 名称：FUN_00057860
// 地址：0x57860
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00057860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_000d9a5c;
  uVar2 = *(undefined4 *)(DAT_000d91bc + 4);
  *(undefined4 *)(DAT_000d9a5c + 0x10) = uVar2;
                    /* WARNING: Subroutine does not return */
  FUN_00055e24("syntax error: %s",param_1,uVar2,iVar1,param_4);
}
