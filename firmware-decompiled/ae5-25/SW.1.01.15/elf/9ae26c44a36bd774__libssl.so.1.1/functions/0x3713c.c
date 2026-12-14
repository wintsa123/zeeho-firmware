// 功能：实现 SSL_client_hello_get0_random：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x5b0，返回处理结果。
// 名称：SSL_client_hello_get0_random
// 地址：0x3713c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_client_hello_get0_random(int param_1,int *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x5b0) != 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = *(int *)(param_1 + 0x5b0) + 8;
      return 0x20;
    }
    uVar1 = 0x20;
  }
  return uVar1;
}
