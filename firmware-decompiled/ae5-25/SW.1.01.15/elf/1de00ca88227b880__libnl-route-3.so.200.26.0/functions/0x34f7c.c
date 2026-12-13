// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：rtnl_link_is_ipgretap
// 地址：0x34f7c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool rtnl_link_is_ipgretap(int param_1)

{
  int iVar1;

  if (*(undefined4 **)(param_1 + 0x2c4) == (undefined4 *)0x0) {
    return false;
  }
  iVar1 = strcmp((char *)**(undefined4 **)(param_1 + 0x2c4),"gretap");
  return iVar1 == 0;
}
