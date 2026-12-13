// 功能：功能未能确认；函数体调用了 FUN_000987fc、FUN_00097726。
// 名称：FUN_00049fb0
// 地址：0x49fb0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00049fb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000987fc(param_1,&DAT_000d9228,1,param_4,param_4);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("semop[SMrup]");
  }
  return;
}
