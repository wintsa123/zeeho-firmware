// 功能：实现 SSL_CIPHER_get_kx_nid：查询、读取或获取所需数据；操作全局量 DAT_00057134，根据条件分支处理，读写参数对象字段，使用常量 0x100。
// 名称：SSL_CIPHER_get_kx_nid
// 地址：0x31544
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CIPHER_get_kx_nid(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 1) {
    iVar1 = 0;
  }
  else if (iVar1 == 4) {
    iVar1 = 1;
  }
  else if (iVar1 != 2) {
    if (iVar1 == 0x80) {
      iVar1 = 3;
    }
    else if (iVar1 == 0x100) {
      iVar1 = 4;
    }
    else if (iVar1 == 0x40) {
      iVar1 = 5;
    }
    else if (iVar1 == 8) {
      iVar1 = 6;
    }
    else if (iVar1 == 0x20) {
      iVar1 = 7;
    }
    else if (iVar1 == 0x10) {
      iVar1 = 8;
    }
    else {
      if (iVar1 != 0) {
        return 0;
      }
      iVar1 = 9;
    }
  }
  return (&DAT_00057134)[iVar1 * 2];
}
