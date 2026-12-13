// 功能：功能未能确认。
// 名称：aws_credentials_get_ecc_key_pair
// 地址：0x410cf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_credentials_get_ecc_key_pair(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x10) == 3) {
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
