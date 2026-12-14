// 功能：输出指针地址及指向内容：空指针打印 "<nullptr>" 或 NULL，否则打印地址与字符串。
// 名称：FUN_000b7394
// 地址：0xb7394
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b7394(char *param_1,ostream *param_2)

{
  void *pvVar1;
  ostream *poVar2;
  undefined4 uVar3;

  if (param_1 == (char *)0x0) {
    std::operator<<(param_2,"NULL");
  }
  else {
    pvVar1 = testing::internal::ImplicitCast_<void_const*>(param_1);
    poVar2 = (ostream *)std::ostream::operator<<(param_2,pvVar1);
    std::operator<<(poVar2," pointing to ");
    uVar3 = std::char_traits<char>::length(param_1);
    FUN_000b7514(param_1,uVar3,param_2);
  }
  return;
}
