// 功能：实现 SSL_CTX_get0_certificate：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_CTX_get0_certificate
// 地址：0x35670
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_get0_certificate(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(undefined4 **)(param_1 + 0xbc) != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)**(undefined4 **)(param_1 + 0xbc);
  }
  return uVar1;
}
