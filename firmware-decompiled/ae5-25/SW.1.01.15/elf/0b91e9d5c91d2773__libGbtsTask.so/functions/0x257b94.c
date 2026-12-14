// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002579e0、FUN_00257a64、FUN_00257928、FUN_00257b38、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00257b94
// 地址：0x257b94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257b94(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_002579e0(*param_1);
  uVar4 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_00257a64(param_1);
    iVar3 = FUN_00257928(*param_1);
    iVar2 = FUN_00257b38((iVar2 + 1) - iVar3 & 0xffff,param_1 + iVar3);
    uVar4 = 0;
    if (iVar2 != 0) {
      uVar4 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
