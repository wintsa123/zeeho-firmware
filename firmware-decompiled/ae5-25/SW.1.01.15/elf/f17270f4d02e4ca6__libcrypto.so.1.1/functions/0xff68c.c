// 功能：功能未能确认；函数体调用了 FUN_000fea6c。
// 名称：ENGINE_set_default_RAND
// 地址：0xff68c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_default_RAND(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0x18) == 0) {
    return 1;
  }
  iVar1 = FUN_000fea6c(&DAT_001dca98,&LAB_000ff618_1,e,&DAT_001972dc,1,1);
  return iVar1;
}
