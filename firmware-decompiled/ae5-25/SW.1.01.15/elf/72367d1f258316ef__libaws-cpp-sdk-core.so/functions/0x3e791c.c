// 功能：配置 ApiHandle 的标准 logger：若当前全局 logger 正是 this 则解绑并 cleanup，选项首字段为 0 时清零 0xc 字节返回，否则用 ApiAllocator 初始化标准 logger 并在成功时注册全局。
// 名称：InitializeLoggingCommon
// 地址：0x3e791c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::InitializeLoggingCommon(aws_logger_standard_options&) */

void __thiscall
Aws::Crt::ApiHandle::InitializeLoggingCommon(ApiHandle *this,aws_logger_standard_options *param_1)

{
  ApiHandle *pAVar1;
  undefined4 uVar2;
  int iVar3;

  pAVar1 = (ApiHandle *)aws_logger_get();
  if (pAVar1 == this) {
    aws_logger_set(0);
    aws_logger_clean_up(this);
    if (*(int *)param_1 == 0) {
      memset(this,0,0xc);
      return;
    }
  }
  uVar2 = ApiAllocator();
  iVar3 = aws_logger_init_standard(this,uVar2,param_1);
  if (iVar3 == 0) {
    aws_logger_set(this);
  }
  return;
}
