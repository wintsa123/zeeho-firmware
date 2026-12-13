// 功能：构造 DateTime 对象。
// 名称：DateTime
// 地址：0x3e85b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::DateTime(char const*, Aws::Crt::DateFormat) */

DateTime * __thiscall Aws::Crt::DateTime::DateTime(DateTime *this,char *param_1,undefined4 param_3)

{
  int iVar1;
  Crt aCStack_18 [16];

  ByteBufFromCString(aCStack_18,param_1);
  iVar1 = aws_date_time_init_from_str(this,aCStack_18,param_3);
  this[0x68] = (DateTime)(iVar1 == 0);
  return this;
}
