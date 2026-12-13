// 功能：功能未能确认。
// 名称：jump_label_cmp
// 地址：0xc046002c
// 组件：Linux
// 反编译器：Ghidra 12.2

int jump_label_cmp(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_2 + 8);
  if (uVar1 < uVar2) {
    return -1;
  }
  if (uVar2 < uVar1) {
    param_1 = 1;
  }
  if (uVar1 == uVar2) {
    param_1 = 0;
  }
  return param_1;
}
