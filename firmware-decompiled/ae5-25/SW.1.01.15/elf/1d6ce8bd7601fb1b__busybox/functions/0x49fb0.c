// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000987fc、FUN_00097726，使用字符串 "semop[SMrup]"，并访问全局量 DAT_000d9228，根据条件分支处理。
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
