// 功能：功能未能确认。
// 名称：BN_abs_is_word
// 地址：0x90850
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool BN_abs_is_word(undefined4 *param_1,int param_2)

{
  if ((param_1[1] == 1) && (*(int *)*param_1 == param_2)) {
    return true;
  }
  return param_2 == 0 && param_1[1] == 0;
}
