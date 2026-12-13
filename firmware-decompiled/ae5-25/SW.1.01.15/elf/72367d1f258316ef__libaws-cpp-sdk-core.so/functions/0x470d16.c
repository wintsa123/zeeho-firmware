// 功能：功能未能确认；可见对 aws_pkcs11_lib_close_session、aws_mutex_clean_up 的调用。
// 名称：FUN_00470d16
// 地址：0x470d16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00470d16(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x38) != 0) {
    aws_pkcs11_lib_close_session(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x38));
  }
  aws_mutex_clean_up(iVar1 + 0x1c);
  aws_pkcs11_lib_release(*(undefined4 *)(iVar1 + 0x18));
  aws_mem_release(*(undefined4 *)(iVar1 + 0x14),iVar1);
  return;
}
