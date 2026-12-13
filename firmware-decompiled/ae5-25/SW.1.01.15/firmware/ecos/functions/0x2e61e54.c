// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x84 处的操作。
// 名称：FUN_ram_02e61e54
// 地址：0x2e61e54
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e61e54(uint param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;

  if (param_1 < 0x27) {
    iVar1 = *(int *)(&DAT_ram_02fb7bb4 + param_1 * 4) + param_2 * 8;
    *(uint *)(iVar1 + 0x80) = *(uint *)(iVar1 + 0x80) & 0x100000 | (param_3 & 0xf) << 0x10 | param_4
    ;
    *(undefined4 *)(iVar1 + 0x84) = 0;
    return 0;
  }
  return 0xffffffff;
}
