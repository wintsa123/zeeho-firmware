// 功能：实现 rtnl_link_af_data：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_af_data
// 地址：0x2f718
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_af_data(int param_1,int *param_2)

{
  if (param_2 == (int *)0x0 || param_1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/link/api.c",0x10c,
            "rtnl_link_af_data");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/api.c",0x10c,"rtnl_link_af_data");
  }
  return *(undefined4 *)(param_1 + (*param_2 + 0xb2) * 4);
}
