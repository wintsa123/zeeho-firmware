// 功能：实现 SSL_CIPHER_get_cipher_nid：查询、读取或获取所需数据；操作全局量 DAT_00057020、DAT_00057024，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SSL_CIPHER_get_cipher_nid
// 地址：0x314b4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CIPHER_get_cipher_nid(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = 0;
    do {
      if (*(int *)(param_1 + 0x18) == (&DAT_00057020)[iVar1 * 2]) {
        return (&DAT_00057024)[iVar1 * 2];
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x16);
  }
  return 0;
}
