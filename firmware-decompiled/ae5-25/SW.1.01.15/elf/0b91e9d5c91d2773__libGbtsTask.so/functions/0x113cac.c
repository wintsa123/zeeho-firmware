// 功能：功能未能确认；可见对 GetShort 的调用。
// 名称：GetBits
// 地址：0x113cac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetBits(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = DAT_0047b21c;
  iVar4 = *(int *)(DAT_0047b21c + 0x10);
  *(uint *)(DAT_0047b21c + 0x14) = *(int *)(DAT_0047b21c + 0x14) + param_1;
  if (iVar4 < 0x11) {
    iVar4 = *(int *)(iVar5 + 0xc);
    uVar3 = GetShort();
    *(uint *)(iVar5 + 0xc) = uVar3 | iVar4 << 0x10;
    iVar5 = DAT_0047b21c;
    iVar4 = *(int *)(DAT_0047b21c + 0x10) + 0x10;
    *(int *)(DAT_0047b21c + 0x10) = iVar4;
  }
  iVar2 = __stack_chk_guard;
  *(uint *)(iVar5 + 0x10) = iVar4 - param_1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(uint *)(iVar5 + 0xc) >> (iVar4 - param_1 & 0xff) &
                     (1 << (param_1 & 0xff)) - 1U);
  }
  return;
}
