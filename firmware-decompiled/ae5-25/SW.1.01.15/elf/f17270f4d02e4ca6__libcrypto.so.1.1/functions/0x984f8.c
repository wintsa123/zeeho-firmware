// 功能：功能未能确认；函数体调用了 FUN_00097148。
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
