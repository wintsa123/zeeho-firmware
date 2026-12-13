// 功能：Value：按下标访问元素。
// 名称：operator[]
// 地址：0x755a4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator[](char const*) const */

void __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  size_t sVar1;
  int iVar2;

  sVar1 = strlen(param_1);
  iVar2 = find(this,param_1,param_1 + sVar1);
  if (iVar2 == 0) {
    nullSingleton();
    return;
  }
  return;
}
