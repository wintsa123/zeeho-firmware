// 功能：实现 rtnl_link_vf_get_rate：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。
// 名称：rtnl_link_vf_get_rate
// 地址：0x3b4dc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vf_get_rate(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xfffffff4;
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  if (((int)(uVar1 << 0x1a) < 0) && (*(int *)(param_1 + 0x30) != 0)) {
    param_2[2] = *(int *)(param_1 + 0x30);
    *param_2 = 2;
    if ((uVar1 & 0x40) == 0) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else if ((-1 < (int)(uVar1 << 0x19)) || (iVar2 = *(int *)(param_1 + 0x34), iVar2 == 0)) {
    if (((int)(uVar1 << 0x1c) < 0) && (*(int *)(param_1 + 0x38) != 0)) {
      param_2[1] = *(int *)(param_1 + 0x38);
      *param_2 = 1;
      return 0;
    }
    return 0xfffffff3;
  }
  param_2[3] = iVar2;
  *param_2 = 2;
  return 0;
}
