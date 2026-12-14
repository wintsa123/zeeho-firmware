// 功能：ChaCha20-Poly1305 平台实现，检查散列表布局是否满足直接传输条件。
// 名称：sp_chacha20poly1305_is_zc_valid
// 地址：0xc05ffdce
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_chacha20poly1305_is_zc_valid(int param_1)

{
  undefined4 uVar1;
  int iStack_10;
  int iStack_c;

  if (*(uint *)(param_1 + 0x1c) < 0x40) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x18) == 0) {
      iStack_c = *(int *)(param_1 + 0x24);
      iStack_10 = *(int *)(param_1 + 0x28);
    }
    else {
      iStack_c = sg_next(*(undefined4 *)(param_1 + 0x24));
      iStack_10 = sg_next(*(undefined4 *)(param_1 + 0x28));
    }
    if ((iStack_c == 0) || ((*(uint *)(iStack_c + 4) & 0x3f) != 0)) {
      uVar1 = 0;
    }
    else if ((iStack_10 == 0) || ((*(uint *)(iStack_10 + 4) & 0x3f) != 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
