// 功能：实现 ADMISSION_SYNTAX_set0_contentsOfAdmissions：设置、写入或发送数据；调用 OPENSSL_sk_pop_free，读写参数对象字段。
// 名称：ADMISSION_SYNTAX_set0_contentsOfAdmissions
// 地址：0x167a14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ADMISSION_SYNTAX_set0_contentsOfAdmissions
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 4),ADMISSIONS_free + 1,0x324,&__DT_PLTGOT,param_4);
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}
