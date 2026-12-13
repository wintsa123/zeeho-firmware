// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x34ad0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::fpos<__mbstate_t> const&, std::fpos<__mbstate_t> const&)
    */

bool std::operator==(fpos *param_1,fpos *param_2)

{
  longlong lVar1;
  longlong lVar2;

  lVar1 = fpos::operator_cast_to_long_long(param_1);
  lVar2 = fpos::operator_cast_to_long_long(param_2);
  return lVar1 == lVar2;
}
