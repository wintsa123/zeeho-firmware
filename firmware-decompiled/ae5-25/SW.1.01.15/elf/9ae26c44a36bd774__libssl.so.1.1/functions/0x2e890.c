// 功能：实现 SSL_get0_peer_CA_list：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x224，返回处理结果。
// 名称：SSL_get0_peer_CA_list
// 地址：0x2e890
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_get0_peer_CA_list(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x224);
  }
  return uVar1;
}
