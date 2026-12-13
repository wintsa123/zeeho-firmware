// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00012964
// 地址：0x12964
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00012964(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x58) == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/genl/mngt.c",0x60,"genl_msg_parser");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/genl/mngt.c",0x60,"genl_msg_parser");
  }
  FUN_0001282c(param_2,param_3,*(int *)(param_1 + 0x58),param_1,param_4);
  return;
}
