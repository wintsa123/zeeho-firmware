// 功能：检查是否具有 ns_capability。
// 名称：has_ns_capability
// 地址：0xc0423a44
// 组件：Linux
// 反编译器：Ghidra 12.2

bool has_ns_capability(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = cap_capable(*(undefined4 *)(param_1 + 0x304),param_2,param_3,1,param_4);
  return iVar1 == 0;
}
