// 功能：功能未能确认；通过 e + 0x1c 处的函数指针间接调用。
// 名称：ENGINE_set_default_ciphers
// 地址：0xff0ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_default_ciphers(ENGINE *e)

{
  int iVar1;
  undefined4 local_14 [2];

  if ((*(code **)(e + 0x1c) == (code *)0x0) ||
     (iVar1 = (**(code **)(e + 0x1c))(e,0,local_14), iVar1 < 1)) {
    return 1;
  }
  iVar1 = FUN_000fea6c(&DAT_001dca80,&LAB_000ff030_1,e,local_14[0],iVar1,1);
  return iVar1;
}
