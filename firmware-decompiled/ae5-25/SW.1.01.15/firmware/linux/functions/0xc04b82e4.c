// 功能：显示 sb_opts。
// 名称：show_sb_opts
// 地址：0xc04b82e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_sb_opts(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)&UNK_c06d36bc;
  uVar1 = 0x10;
  do {
    while ((uVar1 & *(uint *)(param_2 + 0x34)) != 0) {
      seq_puts(param_1,puVar2[1]);
      puVar2 = puVar2 + 2;
      uVar1 = *puVar2;
      if (uVar1 == 0) {
        return;
      }
    }
    puVar2 = puVar2 + 2;
    uVar1 = *puVar2;
  } while (uVar1 != 0);
  return;
}
