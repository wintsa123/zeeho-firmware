// 功能：销毁 client_connection_args：释放引导引用、主机字符串并清理 TLS 选项
// 名称：FUN_0045507c
// 地址：0x45507c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045507c(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005b3d5c,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x96);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 5 < uVar2)) {
    (**(code **)*piVar1)(piVar1,6,0x409,"destroying client connection args, args=%p",param_1);
  }
  uVar3 = *(undefined4 *)*param_1;
  aws_client_bootstrap_release(*param_1);
  if (param_1[0x1b] != 0) {
    aws_string_destroy(param_1[0x1b]);
  }
  if (*(char *)(param_1 + 0x14) != '\0') {
    aws_tls_connection_options_clean_up(param_1 + 6);
  }
  aws_mem_release(uVar3,param_1);
  return;
}
