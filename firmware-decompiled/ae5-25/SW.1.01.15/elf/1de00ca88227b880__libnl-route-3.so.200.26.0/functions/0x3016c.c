// 功能：实现 rtnl_link_is_bridge：检查条件或比较数据并返回判断结果；操作全局量 DAT_000712f4，根据条件分支处理，读写参数对象字段，使用常量 0x3a4。
// 名称：rtnl_link_is_bridge
// 地址：0x3016c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool rtnl_link_is_bridge(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 7) {
    return *(undefined **)(param_1 + 0x3a4) == &DAT_000712f4;
  }
  return false;
}
