// 功能：实现 SSL_CIPHER_get_auth_nid：查询、读取或获取所需数据；操作全局量 DAT_00057184，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_CIPHER_get_auth_nid
// 地址：0x315a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CIPHER_get_auth_nid(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    iVar1 = 0;
  }
  else if (iVar2 == 8) {
    iVar1 = 1;
  }
  else if (iVar2 == 0x10) {
    iVar1 = 2;
  }
  else if (iVar2 == 2) {
    iVar1 = 3;
  }
  else if (iVar2 == 0x20) {
    iVar1 = 4;
  }
  else if (iVar2 == 0x80) {
    iVar1 = 5;
  }
  else if (iVar2 == 0x40) {
    iVar1 = 6;
  }
  else if (iVar2 == 4) {
    iVar1 = 7;
  }
  else {
    iVar1 = 8;
    if (iVar2 != 0) {
      return 0;
    }
  }
  return (&DAT_00057184)[iVar1 * 2];
}
