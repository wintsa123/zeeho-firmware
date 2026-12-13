// 功能：检查是否具有 capability。
// 名称：has_capability
// 地址：0xc0423a58
// 组件：Linux
// 反编译器：Ghidra 12.2

bool has_capability(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = cap_capable(*(undefined4 *)(param_1 + 0x304),&DAT_c0808774,param_2,1,param_4);
  return iVar1 == 0;
}
