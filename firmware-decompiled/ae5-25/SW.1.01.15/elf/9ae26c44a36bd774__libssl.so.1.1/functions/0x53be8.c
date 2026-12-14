// 功能：实现 SSL_get_srp_g：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x60c、0x4d0、0x1d4，返回处理结果。
// 名称：SSL_get_srp_g
// 地址：0x53be8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_srp_g(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x60c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x4d0) + 0x1d4);
  }
  return iVar1;
}
