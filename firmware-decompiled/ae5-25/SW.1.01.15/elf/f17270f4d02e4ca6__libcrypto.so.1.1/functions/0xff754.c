// 功能：实现 ENGINE_set_default_RSA：设置、写入或发送数据；调用 FUN_000fea6c，操作全局量 DAT_001dca9c、LAB_000ff6e0_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_set_default_RSA
// 地址：0xff754
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_default_RSA(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 8) == 0) {
    return 1;
  }
  iVar1 = FUN_000fea6c(&DAT_001dca9c,&LAB_000ff6e0_1,e,&DAT_001972e0,1,1);
  return iVar1;
}
