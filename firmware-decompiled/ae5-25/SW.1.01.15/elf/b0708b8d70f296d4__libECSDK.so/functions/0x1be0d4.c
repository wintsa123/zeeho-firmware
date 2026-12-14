// 功能：实现 CRYPTO_get_dynlock_value：查询、读取或获取所需数据；调用 CRYPTO_lock、sk_num、sk_value，使用字符串 "cryptlib.c"，并访问全局量 DAT_0037271c，根据条件分支处理。
// 名称：CRYPTO_get_dynlock_value
// 地址：0x1be0d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CRYPTO_dynlock_value * CRYPTO_get_dynlock_value(int i)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = 0;
  if (i != 0) {
    uVar3 = ~i;
  }
  CRYPTO_lock(9,0x1d,"cryptlib.c",0x156);
  if (((DAT_0037271c == (_STACK *)0x0) || (iVar1 = sk_num(DAT_0037271c), iVar1 <= (int)uVar3)) ||
     (piVar2 = sk_value(DAT_0037271c,uVar3), piVar2 == (int *)0x0)) {
    CRYPTO_lock(10,0x1d,"cryptlib.c",0x15d);
    return (CRYPTO_dynlock_value *)0x0;
  }
  *piVar2 = *piVar2 + 1;
  CRYPTO_lock(10,0x1d,"cryptlib.c",0x15d);
  return (CRYPTO_dynlock_value *)piVar2[1];
}
