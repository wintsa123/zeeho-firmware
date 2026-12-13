// 功能：Document：比较两个值是否相等。
// 名称：operator==
// 地址：0x3464ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Document const&) const */

bool __thiscall Aws::Utils::Document::operator==(Document *this,Document *param_1)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_Compare(*(undefined4 *)this,*(undefined4 *)param_1,1);
  return iVar1 != 0;
}
