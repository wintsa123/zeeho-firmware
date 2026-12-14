// 功能：实现 proc_get_ap_b2u_flags：查询、读取或获取所需数据；调用 dump_ap_b2u_flags，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：proc_get_ap_b2u_flags
// 地址：0x884ca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_ap_b2u_flags(int param_1)

{
  if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x18) & 0x10) != 0) {
    dump_ap_b2u_flags();
  }
  return 0;
}
