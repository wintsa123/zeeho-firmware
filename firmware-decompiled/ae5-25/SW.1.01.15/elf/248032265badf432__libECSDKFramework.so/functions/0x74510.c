// 功能：Value：判断是否为 Member。
// 名称：isMember
// 地址：0x74510
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isMember(char const*, char const*) const */

bool __thiscall Json::Value::isMember(Value *this,char *param_1,char *param_2)

{
  int iVar1;

  iVar1 = find(this,param_1,param_2);
  return iVar1 != 0;
}
