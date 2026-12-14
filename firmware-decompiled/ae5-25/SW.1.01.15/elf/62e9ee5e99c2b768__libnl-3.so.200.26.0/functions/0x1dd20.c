// 功能：实现 nl_object_get_type：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：nl_object_get_type
// 地址：0x1dd20
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_object_get_type(int param_1)

{
  if (*(undefined4 **)(param_1 + 4) == (undefined4 *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/object.c",0x207,"nl_object_get_type");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/object.c",0x207,"nl_object_get_type");
  }
  return **(undefined4 **)(param_1 + 4);
}
