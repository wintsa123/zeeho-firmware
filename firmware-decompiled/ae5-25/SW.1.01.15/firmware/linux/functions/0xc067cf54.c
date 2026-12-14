// 功能：处理RTM_DELROUTE：调用rtm_to_fib_config解析请求后，定位fib表并fib_table_delete删除对应路由。
// 名称：inet_rtm_delroute
// 地址：0xc067cf54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067cf7c) */

int inet_rtm_delroute(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_58 [8];
  uint uStack_50;

  iVar1 = rtm_to_fib_config_constprop_0(param_1,param_2,auStack_58);
  if (-1 < iVar1) {
    piVar2 = (int *)((uStack_50 & 0xff) << 2);
    if (uStack_50 == 0) {
      piVar2 = (int *)0x3f8;
      uStack_50 = 0xfe;
    }
    piVar2 = (int *)*piVar2;
    while( true ) {
      if (piVar2 == (int *)0x0) {
        return -3;
      }
      if (uStack_50 == piVar2[2]) break;
      piVar2 = (int *)*piVar2;
    }
    iVar1 = fib_table_delete(&DAT_c082e2c8,piVar2,auStack_58);
  }
  return iVar1;
}
