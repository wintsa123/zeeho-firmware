// 功能：OTAControl：发出 Version。
// 名称：emitVersion
// 地址：0x3378c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::emitVersion(char*) */

void __thiscall OTAControl::emitVersion(OTAControl *this,char *param_1)

{
  reportVersion(this,param_1);
  return;
}
