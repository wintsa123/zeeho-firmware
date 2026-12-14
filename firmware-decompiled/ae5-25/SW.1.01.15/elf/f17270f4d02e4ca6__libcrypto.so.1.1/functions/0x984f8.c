// 功能：实现 Camellia_set_key：设置、写入或发送数据；调用 FUN_00097148，根据条件分支处理，返回处理结果。
// 名称：Camellia_set_key
// 地址：0x984f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int Camellia_set_key(uchar *userKey,int bits,CAMELLIA_KEY *key)

{
  int iVar1;
  int iVar2;

  if (key == (CAMELLIA_KEY *)0x0 || userKey == (uchar *)0x0) {
    iVar2 = -1;
  }
  else if ((bits & 0xffffffbfU) == 0x80 || bits == 0x100) {
    iVar2 = 0;
    iVar1 = FUN_00097148(bits,userKey);
    key->grand_rounds = iVar1;
  }
  else {
    iVar2 = -2;
  }
  return iVar2;
}
