// 功能：实现 genl_ctrl_search_by_name：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、strcmp、nl_object_get，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。
// 名称：genl_ctrl_search_by_name
// 地址：0x1207c
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int genl_ctrl_search_by_name(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1[8] != 0x241c8) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/genl/ctrl.c",0x18a,
            "genl_ctrl_search_by_name");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/genl/ctrl.c",0x18a,"genl_ctrl_search_by_name");
  }
  piVar2 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar2) {
      return 0;
    }
    iVar1 = strcmp(param_2,(char *)((int)piVar2 + 0x1e));
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  nl_object_get(piVar2 + -3);
  return (int)(piVar2 + -3);
}
