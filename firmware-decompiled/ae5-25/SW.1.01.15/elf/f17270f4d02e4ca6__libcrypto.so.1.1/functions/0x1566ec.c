// 功能：功能未能确认。
// 名称：UI_get_result_string_length
// 地址：0x1566ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_get_result_string_length(int *param_1)

{
  int iVar1;

  if (*param_1 - 1U < 2) {
    iVar1 = param_1[4];
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
