// 功能：功能未能确认；函数体调用了 FUN_000fea6c。
// 名称：ENGINE_set_default_DH
// 地址：0xff1bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_default_DH(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0x10) == 0) {
    return 1;
  }
  iVar1 = FUN_000fea6c(&DAT_001dca84,&LAB_000ff148_1,e,&DAT_00197298,1,1);
  return iVar1;
}
