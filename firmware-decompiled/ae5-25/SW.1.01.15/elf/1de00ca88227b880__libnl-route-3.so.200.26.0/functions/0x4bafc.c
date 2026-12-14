// 功能：实现 rtnl_tc_get_stat：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_tc_get_stat
// 地址：0x4bafc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined8 rtnl_tc_get_stat(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 < 9) {
    param_1 = param_1 + param_2 * 8;
    uVar1 = *(undefined4 *)(param_1 + 0x70);
    uVar2 = *(undefined4 *)(param_1 + 0x74);
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT44(uVar2,uVar1);
}
