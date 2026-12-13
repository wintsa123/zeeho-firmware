// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000cb080
// 地址：0xcb080
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000cb080(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x48);
  if (*(short *)(param_1 + 0x22) == 2) {
    uVar1 = func_0xffe7975a();
    if ((uVar1 & *(uint *)(iVar4 + 0xf4)) == 0) {
      func_0xffe85ce4(iVar4);
    }
  }
  if (*(char *)(iVar4 + 0x9d) != '\0') {
    *(byte *)(iVar4 + 0x98) = (*(byte *)(iVar4 + 0x98) & 0x87) + 0x18;
    *(byte *)(iVar4 + 0x99) = (*(byte *)(iVar4 + 0x99) & 0x83) + 0xc;
  }
  _DAT_2024bc00 = _DAT_2024bc00 & ~(1 << *(sbyte *)(param_1 + 0x5a));
  if (*(char *)(param_1 + 0xf) == '\x01') {
    uVar2 = func_0xffe80f26(*(undefined1 *)(iVar4 + 0xa4));
    iVar3 = func_0xffee0186();
    if (iVar3 != 0) {
      iVar3 = func_0xffee9086(*(undefined1 *)(iVar4 + 0xa4));
      func_0xffee1062(uVar2,*(undefined1 *)(iVar3 + 0x5a));
    }
    iVar3 = func_0xffee9086(*(undefined1 *)(iVar4 + 0xa4));
    func_0xffee1062(iVar4,*(undefined1 *)(iVar3 + 0x5a));
  }
  func_0xffeea58e(param_1,100);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
