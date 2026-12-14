// 功能：实现 TS_OBJ_print_bio：输出日志或调试信息；调用 OBJ_obj2txt、BIO_printf，使用字符串 "%s "，返回处理结果。
// 名称：TS_OBJ_print_bio
// 地址：0x152148
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_OBJ_print_bio(BIO *param_1,ASN1_OBJECT *param_2)

{
  char acStack_90 [132];

  OBJ_obj2txt(acStack_90,0x80,param_2,0);
  BIO_printf(param_1,"%s\n",acStack_90);
  return 1;
}
