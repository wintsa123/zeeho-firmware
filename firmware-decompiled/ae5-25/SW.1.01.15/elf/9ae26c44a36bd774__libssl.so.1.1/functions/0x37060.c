// 功能：实现 SSL_CTX_enable_ct：初始化、分配或创建对象并建立所需关联；调用 SSL_CTX_set_ct_validation_callback、ERR_put_error，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_00032d38_1，根据条件分支处理。
// 名称：SSL_CTX_enable_ct
// 地址：0x37060
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_enable_ct(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = SSL_CTX_set_ct_validation_callback(param_1,&LAB_00032d38_1,0);
    return uVar1;
  }
  if (param_2 == 1) {
    uVar1 = SSL_CTX_set_ct_validation_callback(param_1,0x32f65,0);
    return uVar1;
  }
  ERR_put_error(0x14,0x18e,0xd4,"ssl/ssl_lib.c",0x132d);
  return 0;
}
