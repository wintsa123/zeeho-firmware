// 功能：功能未能确认。
// 名称：bpf_internal_load_pointer_neg_helper
// 地址：0xc045e9f0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bpf_internal_load_pointer_neg_helper(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_2 < -0x100000) {
    if (param_2 < -0x200000) {
      uVar2 = *(uint *)(param_1 + 0xa4);
      uVar1 = 0;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0xa4);
      uVar1 = uVar2 + param_2 + *(ushort *)(param_1 + 0x9a) + 0x200000;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xa4);
    uVar1 = uVar2 + param_2 + *(ushort *)(param_1 + 0x98) + 0x100000;
  }
  if (uVar1 < uVar2) {
    uVar1 = 0;
  }
  else if (*(uint *)(param_1 + 0x9c) < param_3 + uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}
