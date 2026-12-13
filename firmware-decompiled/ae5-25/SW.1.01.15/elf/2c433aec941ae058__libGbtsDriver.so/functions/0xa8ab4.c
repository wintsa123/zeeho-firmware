// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a8ab4
// 地址：0xa8ab4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000a8ab4(int param_1)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;

  uVar1 = 0;
  if (((DAT_60204222 == '\0') ||
      (((uVar1 = _DAT_602042b2, _DAT_602042b2 == 0 && (_DAT_602042b6 == 0)) ||
       (*(char *)(param_1 + 0xf) == '\x01')))) || (*(short *)(param_1 + 0xc) != 0)) {
    return uVar1 >> 8;
  }
  func_0xfffdcefe(*(undefined1 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 100));
  uStack00000010 = *(int *)(param_1 + 0x18) * 2;
  if (*(char *)(param_1 + 0xf) == '\0') {
    uStack00000010 = uStack00000010 + (uint)*(byte *)(param_1 + 0x30) * 2 & 0xfffffff;
  }
  in_stack_00000014 = 0;
  uStack00000008 = uStack00000010 + (uint)*(byte *)(param_1 + 0x2a) * 2 & 0xfffffff;
  in_stack_0000000c = 0;
  func_0xfffdd0d6(*(undefined1 *)(param_1 + 0xe));
  func_0xfffdcf1e(*(undefined1 *)(param_1 + 0xe),&uStack00000010,*(undefined1 *)(param_1 + 0xe));
  func_0xfffdcf1e(*(undefined1 *)(param_1 + 0xe),&uStack00000008,*(undefined1 *)(param_1 + 0xe));
  uRam00000003 = (char)(uStack00000008 & 0xfffffff);
  coprocessor_storelong(6,in_cr0,(uStack00000008 & 0xfffffff) - 0x2c8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
