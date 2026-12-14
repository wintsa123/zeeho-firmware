// 功能：从私钥数据新建 ECC 密钥对对象，内部按曲线分派到具体实现；入参 param_1、param_2、param_3，返回处理结果。
// 名称：aws_ecc_key_pair_new_from_private_key
// 地址：0x54533c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_ecc_key_pair_new_from_private_key(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = (*DAT_00687838)(param_1,param_2,param_3);
  return uVar1;
}
