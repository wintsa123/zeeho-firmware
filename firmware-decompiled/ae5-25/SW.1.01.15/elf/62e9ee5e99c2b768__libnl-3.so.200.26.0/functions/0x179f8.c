// 功能：实现 nla_get_u64：查询、读取或获取所需数据；调用 nla_len、nla_data，根据条件分支处理，返回处理结果。
// 名称：nla_get_u64
// 地址：0x179f8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined8 nla_get_u64(int param_1)

{
  uint uVar1;
  undefined8 *puVar2;

  if ((param_1 == 0) || (uVar1 = nla_len(), uVar1 < 8)) {
    return 0;
  }
  puVar2 = (undefined8 *)nla_data(param_1);
  return *puVar2;
}
