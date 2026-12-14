// 功能：实现 SSL_client_hello_get0_compression_methods：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x5b0、0x15c、0x158，返回处理结果。
// 名称：SSL_client_hello_get0_compression_methods
// 地址：0x3717c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_client_hello_get0_compression_methods(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x5b0);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = iVar1 + 0x15c;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x158);
  }
  return uVar2;
}
