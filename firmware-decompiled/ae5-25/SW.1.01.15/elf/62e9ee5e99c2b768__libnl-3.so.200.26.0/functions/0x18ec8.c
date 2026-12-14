// 功能：实现 nl_cache_find：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nl_object_get_id_attrs、nl_hash_table_lookup、nl_object_match_filter，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。
// 名称：nl_cache_find
// 地址：0x18ec8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_find(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_1[8] == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/cache.c",0x483,"nl_cache_find");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache.c",0x483,"nl_cache_find");
  }
  iVar1 = nl_object_get_id_attrs(param_2);
  if ((*(int *)(param_2 + 0x24) == 0 && iVar1 == *(int *)(param_2 + 0x20)) && (param_1[7] != 0)) {
    iVar2 = nl_hash_table_lookup(param_1[7],param_2);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    piVar3 = (int *)*param_1;
    while( true ) {
      if (param_1 == piVar3) {
        return 0;
      }
      iVar2 = (int)(piVar3 + -3);
      iVar1 = nl_object_match_filter(iVar2,param_2);
      if (iVar1 != 0) break;
      piVar3 = (int *)*piVar3;
    }
  }
  nl_object_get(iVar2);
  return iVar2;
}
