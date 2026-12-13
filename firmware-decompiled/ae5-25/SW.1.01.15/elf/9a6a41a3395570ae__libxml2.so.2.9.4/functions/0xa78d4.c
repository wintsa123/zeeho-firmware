// 功能：将调用转交给 xmlCharInRange。
// 名称：xmlUCSIsCatN
// 地址：0xa78d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlUCSIsCatN(undefined4 param_1)

{
  xmlCharInRange(param_1,&DAT_000f6874);
  return;
}
