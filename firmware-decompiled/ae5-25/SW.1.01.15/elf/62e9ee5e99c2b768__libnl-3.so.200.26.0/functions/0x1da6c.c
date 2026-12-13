// 功能：功能未能确认；可见对 __errno_location、__assert_fail 的调用。
// 名称：nl_object_put
// 地址：0x1da6c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_object_put(int *param_1)

{
  int *piVar1;
  int param6;
  int iVar2;

  if (param_1 != (int *)0x0) {
    param6 = *param_1 + -1;
    *param_1 = param6;
    if (3 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<4>%20s:%-4u %s: Returned object reference %p, %d remaining\n",
              "lib/object.c",0xde,"nl_object_put",param_1,param6);
      *piVar1 = iVar2;
      param6 = *param_1;
    }
    if (param6 < 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/object.c",0xe2,"nl_object_put");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/object.c",0xe2,"nl_object_put");
    }
    if (param6 == 0) {
      nl_object_free(param_1);
      return;
    }
  }
  return;
}
