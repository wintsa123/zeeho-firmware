// 功能：SDK utils 库引用计数初始化：计数从0变1时初始化 common 库、注册错误信息和日志主题、初始化 endpoints 规则引擎。
// 名称：aws_sdkutils_library_init
// 地址：0x5570e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_sdkutils_library_init(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = DAT_00692974 + 1;
  bVar2 = DAT_00692974 == 0;
  DAT_00692974 = iVar1;
  if (bVar2) {
    aws_common_library_init(param_1);
    aws_register_error_info(&DAT_00687a9c);
    aws_register_log_subject_info_list(&DAT_00687af8);
    aws_endpoints_rule_engine_init();
  }
  return;
}
