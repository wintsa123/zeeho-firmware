// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<BtPhonebookRecord>
// 地址：0x26e58
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<BtPhonebookRecord>(BtPhonebookRecord *param_1,BtPhonebookRecord *param_2)

{
  swap<BtPhonebookRecord>(param_1,param_2);
  return;
}
