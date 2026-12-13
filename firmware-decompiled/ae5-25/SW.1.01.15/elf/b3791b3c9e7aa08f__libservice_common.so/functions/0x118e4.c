// 功能：通过过程链接表转发对 std::operator< 的调用。
// 名称：operator<
// 地址：0x118e4
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool std::operator<(pair_conflict *param_1,pair_conflict *param_2)

{
  bool bVar1;

  bVar1 = operator<(param_1,param_2);
  return bVar1;
}
