// 功能：功能未能确认；可见将 0xc0509165 写入 param_1 偏移 0xc 处的操作。
// 名称：shash_prepare_alg
// 地址：0xc0508ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shash_prepare_alg(int param_1)

{
  int iVar1;

  if (((0x200 < *(uint *)(param_1 + 0x40)) || (0x200 < *(uint *)(param_1 + 0x20))) ||
     (0x200 < *(uint *)(param_1 + 0x44))) {
    return 0xffffffea;
  }
  *(undefined **)(param_1 + 0x128) = &DAT_c06dd7b8;
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffff0 | 0xe;
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0xc0509165;
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0xc05091a1;
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
  }
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x20);
    iVar1 = *(int *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x14) = 0xc0508f91;
    *(undefined4 *)(param_1 + 0x18) = 0xc0508f81;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0xc0508e51;
    return 0;
  }
  return 0;
}
