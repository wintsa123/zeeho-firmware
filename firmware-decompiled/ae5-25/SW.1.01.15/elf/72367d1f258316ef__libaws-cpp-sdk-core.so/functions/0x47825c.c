// 功能：ASN1_OBJECT_free 包装，释放 ASN.1 对象描述符
// 名称：FUN_0047825c
// 地址：0x47825c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0047825c(int *param_1)

{
  if (*param_1 != 0) {
    ASN1_OBJECT_free((ASN1_OBJECT *)*param_1);
  }
  return 0;
}
