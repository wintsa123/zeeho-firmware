// 功能：实现 setfsent：处理相关业务逻辑；调用 FUN_41e04798，返回处理结果。
// 名称：setfsent
// 地址：0x41e047f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool setfsent(void)

{
  int iVar1;

  iVar1 = FUN_41e04798(1);
  return iVar1 != 0;
}
