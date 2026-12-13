// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3f7fbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Http::HttpStream&, aws_http_header_block, aws_http_header const*,
   unsigned int)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Http::HttpStream&, aws_http_header_block,
   aws_http_header const*, unsigned int) const */

void __thiscall
std::
function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
::operator()(function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
             *this,type *param_1,undefined4 param_3,undefined4 param_4,type param_5)

{
  function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
  *pfVar1;
  int iVar2;
  HttpStream *pHVar3;
  aws_http_header_block *paVar4;
  aws_http_header **ppaVar5;
  uint *puVar6;
  code *pcVar7;
  undefined1 uStack00000000;
  undefined4 local_30;
  undefined4 local_2c;
  type *local_28;
  function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
  *local_24;

  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_1;
  local_24 = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_24;
  pcVar7 = *(code **)(local_24 + 0xc);
  pHVar3 = forward<Aws::Crt::Http::HttpStream&>(local_28);
  paVar4 = forward<aws_http_header_block>((type *)&local_2c);
  ppaVar5 = forward<aws_http_header_const*>((type *)&local_30);
  puVar6 = forward<unsigned_int>(&param_5);
  (*pcVar7)(pfVar1,pHVar3,paVar4,ppaVar5,puVar6);
  return;
}
