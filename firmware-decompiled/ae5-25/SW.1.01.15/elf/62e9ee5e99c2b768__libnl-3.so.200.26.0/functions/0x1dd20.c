// 功能：功能未能确认；可见对 __assert_fail 的调用。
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
