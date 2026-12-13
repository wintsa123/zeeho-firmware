// 功能：功能未能确认；可见对 ReadInputArea 的调用。
// 名称：ReadInputFile
// 地址：0x113ba0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ReadInputFile(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(DAT_0047b21c + 4);
  if (iVar3 == *(int *)(DAT_0047b21c + 8)) {
    ReadInputArea();
    if (*(int *)(DAT_0047b21c + 8) == 0) {
      uVar2 = 0xffffffff;
      goto LAB_00113bc6;
    }
    iVar3 = *(int *)(DAT_0047b21c + 4);
  }
  uVar2 = (uint)*(byte *)(iVar3 + DAT_0047b21c + 0x18);
  *(int *)(DAT_0047b21c + 4) = iVar3 + 1;
LAB_00113bc6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
