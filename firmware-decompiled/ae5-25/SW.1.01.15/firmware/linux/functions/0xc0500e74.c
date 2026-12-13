// 功能：功能未能确认；可见对 assoc_array_iterate、down_write 的调用。
// 名称：keyring_gc
// 地址：0xc0500e74
// 组件：Linux
// 反编译器：Ghidra 12.2

void keyring_gc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_14 [2];

  if ((*(uint *)(param_1 + 0x44) & 0x22) == 0) {
    auStack_14[0] = param_2;
    iVar1 = assoc_array_iterate(param_1 + 0x5c,0xc05002f9,auStack_14);
    if (iVar1 == 1) {
      down_write(param_1 + 0x14);
      assoc_array_gc(param_1 + 0x5c,&DAT_c06dd4d0,0xc0500969,auStack_14);
      up_write(param_1 + 0x14);
    }
  }
  return;
}
