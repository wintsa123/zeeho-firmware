// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、_dl_mcount_wrapper_check、FUN_41d9079c，使用字符串 "step->__end_fct == NULL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41d89724
// 地址：0x41d89724
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d89724(int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    if (param_1[8] != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("step->__end_fct == NULL","gconv_db.c",0xe2,"__gconv_release_step");
    }
  }
  else {
    iVar2 = param_1[2];
    param_1[2] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      if (param_1[8] != __pointer_chk_guard) {
        pcVar3 = (code *)(__pointer_chk_guard ^ param_1[8]);
        _dl_mcount_wrapper_check(pcVar3);
        (*pcVar3)(param_1);
        iVar1 = *param_1;
      }
      FUN_41d9079c(iVar1);
      *param_1 = 0;
    }
  }
  return;
}
