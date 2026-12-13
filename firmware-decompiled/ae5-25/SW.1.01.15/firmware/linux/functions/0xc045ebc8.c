// 功能：功能未能确认。
// 名称：bpf_prog_array_compatible
// 地址：0xc045ebc8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool bpf_prog_array_compatible(int param_1,int param_2)

{
  bool bVar1;

  if (*(int *)(param_1 + 0x88) == 0) {
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 8);
    *(byte *)(param_1 + 0x8c) = *(byte *)(param_2 + 2) & 1;
    return true;
  }
  if (*(int *)(param_1 + 0x88) == *(int *)(param_2 + 8)) {
    bVar1 = *(byte *)(param_1 + 0x8c) == (*(byte *)(param_2 + 2) & 1);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
