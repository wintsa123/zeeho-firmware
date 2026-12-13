// 功能：功能未能确认；可见对 aws_logger_get、aws_logger_set 的调用。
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
