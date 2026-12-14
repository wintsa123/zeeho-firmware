// 功能：实现 nl_addr_set_binary_addr：设置、写入或发送数据；调用 memset、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_addr_set_binary_addr
// 地址：0x16b84
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_addr_set_binary_addr(int param_1,void *param_2,uint param_3)

{
  void *__dest;

  if (*(uint *)(param_1 + 4) < param_3) {
    return 0xfffffff8;
  }
  *(uint *)(param_1 + 8) = param_3;
  __dest = memset((void *)(param_1 + 0x14),0,*(uint *)(param_1 + 4));
  if (param_3 == 0) {
    return 0;
  }
  memcpy(__dest,param_2,param_3);
  return 0;
}
