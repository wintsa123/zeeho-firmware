// 功能：功能未能确认；函数体调用了 FUN_000fea6c。
// 名称：ENGINE_register_RSA
// 地址：0xff6fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_register_RSA(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 8) == 0) {
    return 1;
  }
  iVar1 = FUN_000fea6c(&DAT_001dca9c,&LAB_000ff6e0_1,e,&DAT_001972e0,1,0);
  return iVar1;
}
