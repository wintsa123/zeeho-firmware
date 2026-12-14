// 功能：按指定日期格式把 DateTime 转为本地时间字符串：调用 aws_date_time_to_local_time_str 写入字节缓冲，返回是否成功（0 表示成功）。
// 名称：ToLocalTimeString
// 地址：0x3e888a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::ToLocalTimeString(Aws::Crt::DateFormat, aws_byte_buf&) const */

bool __thiscall
Aws::Crt::DateTime::ToLocalTimeString(DateTime *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = aws_date_time_to_local_time_str(this,param_2,param_3);
  return iVar1 == 0;
}
