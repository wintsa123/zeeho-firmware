// 功能：功能未能确认；可见对 aws_endpoints_request_context_add_boolean 的调用。
// 名称：AddBoolean
// 地址：0x3f3162
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::RequestContext::AddBoolean(aws_byte_cursor const&, bool) */

bool __thiscall
Aws::Crt::Endpoints::RequestContext::AddBoolean
          (RequestContext *this,aws_byte_cursor *param_1,bool param_2)

{
  int iVar1;

  iVar1 = aws_endpoints_request_context_add_boolean
                    (*(undefined4 *)this,*(undefined4 *)(this + 4),*(undefined4 *)param_1,
                     *(undefined4 *)(param_1 + 4),param_2);
  return iVar1 != 0;
}
