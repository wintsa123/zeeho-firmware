// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、realloc、free、mempcpy，使用字符串 "buffer == NULL || *maxlen != 0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41df9858
// 地址：0x41df9858
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41df9858(void *param_1,int *param_2,uint *param_3,void *param_4,size_t param_5)

{
  void *pvVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_2;
  uVar4 = *param_3;
  if (uVar4 < iVar3 + param_5) {
    if (uVar4 == 0 && param_1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("buffer == NULL || *maxlen != 0","wordexp.c",0x7d,"w_addmem");
    }
    if (param_5 * 2 < 100) {
      uVar4 = uVar4 + 100;
    }
    else {
      uVar4 = uVar4 + param_5 * 2;
    }
    *param_3 = uVar4;
    pvVar1 = realloc(param_1,uVar4 + 1);
    if (pvVar1 == (void *)0x0) {
      free(param_1);
      return (void *)0x0;
    }
    iVar3 = *param_2;
    param_1 = pvVar1;
  }
  else if (param_1 == (void *)0x0) {
    return (void *)0x0;
  }
  puVar2 = mempcpy((void *)((int)param_1 + iVar3),param_4,param_5);
  *puVar2 = 0;
  *param_2 = *param_2 + param_5;
  return param_1;
}
