// 功能：实现 nl_object_alloc：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、calloc、__errno_location，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：nl_object_alloc
// 地址：0x1d710
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 * nl_object_alloc(int param_1)

{
  undefined4 *param5;
  int *piVar1;
  code *pcVar2;
  int iVar3;

  if (*(size_t *)(param_1 + 4) < 0x28) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/object.c",0x3c,"nl_object_alloc");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/object.c",0x3c,"nl_object_alloc");
  }
  param5 = calloc(1,*(size_t *)(param_1 + 4));
  if (param5 != (undefined4 *)0x0) {
    pcVar2 = *(code **)(param_1 + 0xc);
    *param5 = 1;
    param5[1] = param_1;
    param5[3] = param5 + 3;
    param5[4] = param5 + 3;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
    if (3 < nl_debug) {
      piVar1 = __errno_location();
      iVar3 = *piVar1;
      fprintf(stderr,"DBG<4>%20s:%-4u %s: Allocated new object %p\n","lib/object.c",0x49,
              "nl_object_alloc",param5);
      *piVar1 = iVar3;
      return param5;
    }
  }
  return param5;
}
