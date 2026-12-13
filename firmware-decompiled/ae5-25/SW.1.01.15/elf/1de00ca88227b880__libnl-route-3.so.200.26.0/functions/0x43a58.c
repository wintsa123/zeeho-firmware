// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_00043a58
// 地址：0x43a58
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00043a58(void)

{
  fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/qdisc.c",0x5e,"build_qdisc_msg",
          "ifindex must be specified");
                    /* WARNING: Subroutine does not return */
  __assert_fail("0","lib/route/qdisc.c",0x5e,"build_qdisc_msg");
}
