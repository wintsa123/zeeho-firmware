// 功能：实现 DH_set_flags：设置、写入或发送数据；读写参数对象字段。
// 名称：DH_set_flags
// 地址：0xacfd4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DH_set_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | param_2;
  return;
}
