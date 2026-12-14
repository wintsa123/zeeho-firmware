// 功能：实现 GENERAL_NAME_set0_othername：设置、写入或发送数据；调用 OTHERNAME_new、ASN1_TYPE_free、GENERAL_NAME_set0_value，根据条件分支处理，返回处理结果。
// 名称：GENERAL_NAME_set0_othername
// 地址：0x16c2c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int GENERAL_NAME_set0_othername(GENERAL_NAME *gen,ASN1_OBJECT *oid,ASN1_TYPE *value)

{
  OTHERNAME *value_00;

  value_00 = OTHERNAME_new();
  if (value_00 != (OTHERNAME *)0x0) {
    ASN1_TYPE_free(value_00->value);
    value_00->type_id = oid;
    value_00->value = value;
    GENERAL_NAME_set0_value(gen,0,value_00);
  }
  return (uint)(value_00 != (OTHERNAME *)0x0);
}
