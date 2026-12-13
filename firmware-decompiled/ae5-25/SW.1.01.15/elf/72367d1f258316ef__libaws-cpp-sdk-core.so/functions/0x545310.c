// 功能：功能未能确认。
// 名称：aws_ecc_key_pair_new_from_public_key
// 地址：0x545310
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_ecc_key_pair_new_from_public_key
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = (*DAT_00687834)(param_1,param_2,param_3,param_4);
  return uVar1;
}
