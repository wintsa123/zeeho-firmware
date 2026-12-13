// 功能：功能未能确认；可见对 GetBits 的调用。
// 名称：GetAdtsVariableHeader
// 地址：0x113dc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetAdtsVariableHeader(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 uVar5;

  iVar3 = __stack_chk_guard;
  iVar1 = DAT_0047b228;
  uVar4 = GetBits(1);
  iVar2 = DAT_0047b228;
  *(undefined1 *)(iVar1 + 9) = uVar4;
  uVar4 = GetBits(1);
  iVar1 = DAT_0047b228;
  *(undefined1 *)(iVar2 + 10) = uVar4;
  uVar5 = GetBits(0xd);
  iVar2 = DAT_0047b228;
  *(undefined2 *)(iVar1 + 0xc) = uVar5;
  uVar5 = GetBits(0xb);
  *(undefined2 *)(iVar2 + 0xe) = uVar5;
  iVar1 = DAT_0047b228;
  uVar4 = GetBits(2);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(iVar1 + 0x10) = uVar4;
  if (iVar3 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
