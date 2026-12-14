// 功能：实现 ENGINE_register_ciphers：初始化、分配或创建对象并建立所需关联；调用 FUN_000fea6c，操作全局量 DAT_001dca80、LAB_000ff030_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_register_ciphers
// 地址：0xff04c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_register_ciphers(ENGINE *e)

{
  int iVar1;
  undefined4 local_14 [2];

  if ((*(code **)(e + 0x1c) == (code *)0x0) ||
     (iVar1 = (**(code **)(e + 0x1c))(e,0,local_14), iVar1 < 1)) {
    return 1;
  }
  iVar1 = FUN_000fea6c(&DAT_001dca80,&LAB_000ff030_1,e,local_14[0],iVar1,0);
  return iVar1;
}
