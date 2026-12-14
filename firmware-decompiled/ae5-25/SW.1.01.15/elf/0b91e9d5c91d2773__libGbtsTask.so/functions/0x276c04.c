// 功能：内部函数：作为内部辅助例程执行数据处理；调用 timer_cancel、FUN_00276abc、FUN_002766f0、__stack_chk_fail，操作全局量 LAB_00276c52，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00276c04
// 地址：0x276c04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00276c04(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  timer_cancel(param_2 + 0x40,0x41a4,&__DT_PLTGOT);
  *(undefined1 *)(param_2 + 0x5a) = 0;
  FUN_00276abc(param_1,param_2,param_3);
  if ((*(char *)(param_2 + 0x54) == '\0') || (*(byte *)(param_2 + 0x5c) != param_3)) {
    if (param_4 == 3) goto LAB_00276c52;
  }
  else if (param_4 == 3) {
    *(undefined1 *)(param_2 + 0x54) = 0;
    goto LAB_00276c52;
  }
  if ((*(int *)(param_2 + 0x38) == 6) && (*(char *)(param_2 + 0x4b) == '\0')) {
    FUN_002766f0(param_2);
  }
LAB_00276c52:
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_2 + 0x4d) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined1 *)(param_2 + 0x4b) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
