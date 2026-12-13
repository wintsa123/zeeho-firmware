// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：aws_ecc_key_pair_release
// 地址：0x545732
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_ecc_key_pair_release(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_00545190(param_1 + 4,1);
    if (iVar1 == 1) {
      FUN_00545364(param_1);
    }
  }
  return;
}
