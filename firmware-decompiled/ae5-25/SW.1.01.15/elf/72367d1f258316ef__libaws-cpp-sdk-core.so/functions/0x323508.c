// 功能：URI：比较两个值是否相等。
// 名称：operator==
// 地址：0x323508
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::TEMPNAMEPLACEHOLDERVALUE(Aws::Http::URI const&) const */

undefined4 __thiscall Aws::Http::URI::operator==(URI *this,URI *param_1)

{
  undefined4 uVar1;

  uVar1 = CompareURIParts(this,param_1);
  return uVar1;
}
