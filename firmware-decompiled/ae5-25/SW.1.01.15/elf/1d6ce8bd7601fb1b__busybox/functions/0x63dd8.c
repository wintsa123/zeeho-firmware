// 功能：功能未能确认；检查条件 param_3 == 0x11。
// 名称：FUN_00063dd8
// 地址：0x63dd8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00063dd8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0x11) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("\"%s\" may be inet %s, but it is not allowed in this context",param_2,"address");
  }
  iVar1 = FUN_00060fe8();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("an %s %s is expected rather than \"%s\"",&DAT_000c5735,"address",param_2);
  }
  return;
}
