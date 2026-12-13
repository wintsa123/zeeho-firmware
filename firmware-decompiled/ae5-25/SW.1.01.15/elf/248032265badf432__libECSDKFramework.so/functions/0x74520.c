// 功能：Value：判断是否为 Member。
// 名称：isMember
// 地址：0x74520
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isMember(char const*) const */

bool __thiscall Json::Value::isMember(Value *this,char *param_1)

{
  int iVar1;
  size_t sVar2;

  sVar2 = strlen(param_1);
  iVar1 = find(this,param_1,param_1 + sVar2);
  return iVar1 != 0;
}
