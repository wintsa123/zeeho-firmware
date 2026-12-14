// 功能：实现 ENGINE_set_default_pkey_asn1_meths：设置、写入或发送数据；调用 FUN_000fea6c，操作全局量 DAT_001dca7c、LAB_000fed38_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_set_default_pkey_asn1_meths
// 地址：0xfee20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_default_pkey_asn1_meths(ENGINE *e)

{
  int iVar1;
  undefined4 local_14 [2];

  if ((*(code **)(e + 0x28) == (code *)0x0) ||
     (iVar1 = (**(code **)(e + 0x28))(e,0,local_14), iVar1 < 1)) {
    return 1;
  }
  iVar1 = FUN_000fea6c(&DAT_001dca7c,&LAB_000fed38_1,e,local_14[0],iVar1,1);
  return iVar1;
}
