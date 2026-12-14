// 功能：实现 rtnl_link_is_macvlan：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "macvlan"，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_is_macvlan
// 地址：0x38d14
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool rtnl_link_is_macvlan(int param_1)

{
  int iVar1;

  if (*(undefined4 **)(param_1 + 0x2c4) == (undefined4 *)0x0) {
    return false;
  }
  iVar1 = strcmp((char *)**(undefined4 **)(param_1 + 0x2c4),"macvlan");
  return iVar1 == 0;
}
