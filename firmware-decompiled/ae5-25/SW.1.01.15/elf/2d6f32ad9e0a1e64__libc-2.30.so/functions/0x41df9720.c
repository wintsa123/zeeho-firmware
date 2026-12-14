// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、realloc、free，使用字符串 "buffer == NULL || *maxlen != 0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41df9720
// 地址：0x41df9720
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41df9720(void *param_1,int *param_2,int *param_3,undefined1 param_4)

{
  void *pvVar1;
  int iVar2;

  iVar2 = *param_2;
  if (iVar2 == *param_3) {
    if (iVar2 == 0 && param_1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("buffer == NULL || *maxlen != 0","wordexp.c",99,"w_addchar");
    }
    *param_3 = iVar2 + 100;
    pvVar1 = realloc(param_1,iVar2 + 0x65);
    if (pvVar1 == (void *)0x0) {
      free(param_1);
      return (void *)0x0;
    }
    iVar2 = *param_2;
  }
  else {
    pvVar1 = param_1;
    if (param_1 == (void *)0x0) {
      return (void *)0x0;
    }
  }
  *(undefined1 *)((int)pvVar1 + iVar2) = param_4;
  iVar2 = *param_2;
  *param_2 = iVar2 + 1;
  *(undefined1 *)((int)pvVar1 + iVar2 + 1) = 0;
  return pvVar1;
}
