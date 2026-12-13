// 功能：功能未能确认；检查条件 param_5 == 0。
// 名称：FUN_00080db4
// 地址：0x80db4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080db4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  longlong lVar1;
  int iVar2;

  iVar2 = param_5;
  lVar1 = FUN_0009ed5c();
  if (lVar1 != -1) {
    return;
  }
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("lseek(%llu)",0xffffffff,param_3,param_4,iVar2,param_2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00097726("lseek");
}
