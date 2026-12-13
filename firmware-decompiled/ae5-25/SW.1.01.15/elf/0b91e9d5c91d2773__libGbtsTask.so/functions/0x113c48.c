// 功能：功能未能确认；可见对 GetShort 的调用。
// 名称：DoByteAlign
// 地址：0x113c48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DoByteAlign(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = DAT_0047b21c;
  uVar3 = *(uint *)(DAT_0047b21c + 0x10);
  if ((int)uVar3 < 0x11) {
    iVar2 = *(int *)(DAT_0047b21c + 0xc);
    uVar3 = GetShort();
    *(uint *)(iVar5 + 0xc) = uVar3 | iVar2 << 0x10;
    iVar5 = DAT_0047b21c;
    uVar3 = *(int *)(DAT_0047b21c + 0x10) + 0x10;
    *(uint *)(DAT_0047b21c + 0x10) = uVar3;
  }
  if ((uVar3 & 7) != 0) {
    iVar2 = 0;
    do {
      uVar4 = (uVar3 - 1) - iVar2;
      iVar2 = iVar2 + 1;
    } while ((uVar4 & 7) != 0);
    *(uint *)(iVar5 + 0x10) = uVar4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
