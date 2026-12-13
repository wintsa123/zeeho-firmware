// 功能：功能未能确认；可见对 __nla_reserve 的调用。
// 名称：nla_reserve
// 地址：0xc054462c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nla_reserve(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = 0;
  if (*(int *)(param_1 + 0x58) == 0) {
    iVar2 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c);
  }
  if (iVar2 < (int)(param_3 + 7U & 0xfffffffc)) {
    return 0;
  }
  uVar1 = __nla_reserve();
  return uVar1;
}
