// 功能：Json::Value::isMember(char const* begin, char const* end)：以区间键调用同库内部成员查找函数，判断对象是否包含该成员。
// 名称：isMember
// 地址：0x7453c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isMember(std::__cxx11::string const&) const */

void __thiscall Json::Value::isMember(Value *this,string *param_1)

{
  (*(code *)&LAB_0003c3ec)(this,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
  return;
}
