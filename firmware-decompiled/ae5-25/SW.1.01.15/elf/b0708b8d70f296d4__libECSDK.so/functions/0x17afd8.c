// 功能：实现 isMember：检查条件或比较数据并返回判断结果；调用 Json::Value::isMember，操作全局量 LAB_000df714，读写参数对象字段，返回处理结果。
// 名称：isMember
// 地址：0x17afd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isMember(std::__cxx11::string const&) const */

void __thiscall Json::Value::isMember(Value *this,string *param_1)

{
  (*(code *)&LAB_000df714)(this,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
  return;
}
