// 功能：Document：比较两个值是否不同。
// 名称：operator!=
// 地址：0x3464f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Document const&) const */

byte __thiscall Aws::Utils::Document::operator!=(Document *this,Document *param_1)

{
  byte bVar1;

  bVar1 = operator==(this,param_1);
  return bVar1 ^ 1;
}
