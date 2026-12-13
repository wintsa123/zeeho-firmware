// 功能：通过过程链接表转发对 neb::CJsonObject::Add 的调用。
// 名称：Add
// 地址：0x2fb64
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void neb::CJsonObject::Add(string *param_1,string *param_2)

{
  Add(param_1,param_2);
  return;
}
