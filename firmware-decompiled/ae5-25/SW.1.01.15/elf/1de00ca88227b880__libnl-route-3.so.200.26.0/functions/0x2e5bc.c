// 功能：实现 rtnl_link_set_stat：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9，返回处理结果。
// 名称：rtnl_link_set_stat
// 地址：0x2e5bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_set_stat(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 0x40) {
    param_1 = param_1 + param_2 * 8;
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0xb0) = param_3;
    *(undefined4 *)(param_1 + 0xb4) = param_4;
  }
  else {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
