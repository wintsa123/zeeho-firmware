// 功能：内部函数：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、rtnl_link_info_ops_put，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d2bc
// 地址：0x2d2bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002d2bc(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c4);
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0x24) == (code *)0x0) {
      if (*(int *)(param_1 + 0x37c) != 0) {
        fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/link.c",0x103,
                "release_link_info");
                    /* WARNING: Subroutine does not return */
        __assert_fail("0","lib/route/link.c",0x103,"release_link_info");
      }
    }
    else {
      (**(code **)(iVar1 + 0x24))();
    }
    rtnl_link_info_ops_put(iVar1);
    *(undefined4 *)(param_1 + 0x2c4) = 0;
  }
  return;
}
