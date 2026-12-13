// 功能：读取 anon_bdev。
// 名称：get_anon_bdev
// 地址：0xc0493e68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_anon_bdev(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint auStack_1c [2];

  do {
    iVar1 = ida_pre_get(0xc0843420,0x2080020);
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    iVar1 = ida_get_new_above(0xc0843420,DAT_c0819814,auStack_1c);
    if (iVar1 == 0) {
      DAT_c0819814 = auStack_1c[0] + 1;
    }
  } while (iVar1 == -0xb);
  if (iVar1 == 0) {
    if ((int)auStack_1c[0] < 0x100000) {
      *param_1 = auStack_1c[0] & 0xfffff;
      uVar2 = 0;
    }
    else {
      ida_remove(0xc0843420,auStack_1c[0]);
      if ((int)auStack_1c[0] < (int)DAT_c0819814) {
        DAT_c0819814 = auStack_1c[0];
      }
      uVar2 = 0xffffffe8;
    }
  }
  else {
    uVar2 = 0xfffffff5;
  }
  return uVar2;
}
