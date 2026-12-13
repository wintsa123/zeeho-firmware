// 功能：Value：按下标访问元素。
// 名称：operator[]
// 地址：0x7765c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator[](char const*) */

void __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  resolveReference(this,param_1,param_1 + sVar1);
  return;
}
