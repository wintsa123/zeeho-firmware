// 功能：功能未能确认；可见对 aws_tls_connection_options_clean_up、aws_tls_ctx_acquire 的调用。
// 名称：aws_tls_connection_options_copy
// 地址：0x46ed08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_tls_connection_options_copy(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  aws_tls_connection_options_clean_up(param_1);
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = iVar1;
  param_1[2] = iVar2;
  param_1[3] = iVar3;
  iVar1 = param_2[5];
  iVar2 = param_2[6];
  iVar3 = param_2[7];
  param_1[4] = param_2[4];
  param_1[5] = iVar1;
  param_1[6] = iVar2;
  param_1[7] = iVar3;
  param_1[8] = param_2[8];
  iVar1 = aws_tls_ctx_acquire(param_2[6]);
  param_1[6] = iVar1;
  if (*param_2 != 0) {
    iVar1 = aws_string_new_from_string(*(undefined4 *)*param_2,*param_2);
    *param_1 = iVar1;
    if (*param_1 == 0) {
      return 0xffffffff;
    }
  }
  if (param_2[1] != 0) {
    iVar1 = aws_string_new_from_string(*(undefined4 *)param_2[1],param_2[1]);
    param_1[1] = iVar1;
    if (param_1[1] == 0) {
      aws_string_destroy(param_1[1]);
      return 0xffffffff;
    }
  }
  return 0;
}
