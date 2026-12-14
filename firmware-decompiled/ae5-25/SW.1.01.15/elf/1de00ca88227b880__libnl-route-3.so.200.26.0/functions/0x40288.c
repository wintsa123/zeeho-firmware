// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nla_nest_end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00040288
// 地址：0x40288
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00040288(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_1c [2];

  puVar3 = *(undefined4 **)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  iVar2 = puVar3[2];
  if (iVar2 << 0x1f < 0) {
    local_1c[0] = *puVar3;
    iVar2 = nla_put(param_1,1,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = puVar3[2];
  }
  if (iVar2 << 0x1e < 0) {
    local_1c[0] = puVar3[1];
    iVar2 = nla_put(param_1,2,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
  }
  nla_nest_end(param_1,iVar1);
  return 0;
}
