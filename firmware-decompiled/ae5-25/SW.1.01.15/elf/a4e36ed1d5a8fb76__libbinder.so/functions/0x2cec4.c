// 功能：FdTextOutput：写入 Lines。
// 名称：writeLines
// 地址：0x2cec4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::FdTextOutput::writeLines(iovec const&, unsigned int) */

undefined4 __thiscall
android::FdTextOutput::writeLines(FdTextOutput *this,iovec *param_1,uint param_2)

{
  writev(*(int *)(this + 0x2c),param_1,param_2);
  return 0;
}
