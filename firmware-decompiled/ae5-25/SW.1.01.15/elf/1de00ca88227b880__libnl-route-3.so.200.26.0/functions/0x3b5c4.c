// 功能：实现 rtnl_link_vf_get_stat：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。
// 名称：rtnl_link_vf_get_stat
// 地址：0x3b5c4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vf_get_stat(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xfffffff4;
  }
  if (*(int *)(param_1 + 0xc) << 0x16 < 0) {
    param_1 = param_1 + param_2 * 8;
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    *param_3 = *(undefined4 *)(param_1 + 0x48);
    param_3[1] = uVar1;
    return 0;
  }
  return 0xfffffff3;
}
