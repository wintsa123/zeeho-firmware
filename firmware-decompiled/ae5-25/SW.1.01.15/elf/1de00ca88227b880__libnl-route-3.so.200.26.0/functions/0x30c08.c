// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nla_nest_end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030c08
// 地址：0x30c08
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00030c08(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c [2];

  iVar3 = *(int *)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  iVar2 = *(int *)(iVar3 + 0x6c);
  if (iVar2 << 0x19 < 0) {
    local_1c[0] = *(undefined4 *)(iVar3 + 4);
    iVar2 = nla_put(param_1,0x40,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = *(int *)(iVar3 + 0x6c);
  }
  if (iVar2 << 0x1a < 0) {
    local_1c[0] = *(undefined4 *)(iVar3 + 8);
    iVar2 = nla_put(param_1,0x20,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = *(int *)(iVar3 + 0x6c);
  }
  if (iVar2 << 0x1b < 0) {
    iVar2 = nla_put(param_1,0x10,8,iVar3 + 0xc);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = *(int *)(iVar3 + 0x6c);
  }
  if (iVar2 << 0x1f < 0) {
    iVar2 = nla_put(param_1,1,0x20,iVar3 + 0x14);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = *(int *)(iVar3 + 0x6c);
  }
  if (iVar2 << 0x1e < 0) {
    iVar2 = nla_put(param_1,2,0x30,iVar3 + 0x34);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = *(int *)(iVar3 + 0x6c);
  }
  if ((-1 < iVar2 << 0x1d) || (iVar3 = nla_put(param_1,4,4,iVar3 + 100), -1 < iVar3)) {
    nla_nest_end(param_1,iVar1);
  }
  return 0;
}
