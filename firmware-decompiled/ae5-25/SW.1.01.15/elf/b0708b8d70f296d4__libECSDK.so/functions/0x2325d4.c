// 功能：实现 ec_GFp_simple_point_init：初始化、分配或创建对象并建立所需关联；调用 BN_init，读写参数对象字段，返回处理结果。
// 名称：ec_GFp_simple_point_init
// 地址：0x2325d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_GFp_simple_point_init(int param_1)

{
  BN_init((BIGNUM *)(param_1 + 4));
  BN_init((BIGNUM *)(param_1 + 0x18));
  BN_init((BIGNUM *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x40) = 0;
  return 1;
}
