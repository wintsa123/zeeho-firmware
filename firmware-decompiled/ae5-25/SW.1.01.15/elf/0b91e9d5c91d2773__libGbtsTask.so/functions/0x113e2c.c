// 功能：功能未能确认；可见对 GetBits 的调用。
// 名称：GetAdtsErrorCheck
// 地址：0x113e2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetAdtsErrorCheck(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;

  iVar2 = __stack_chk_guard;
  iVar1 = DAT_0047b228;
  if (*(char *)(DAT_0047b228 + 2) == '\0') {
    uVar3 = GetBits(0x10);
    *(undefined2 *)(iVar1 + 0x12) = uVar3;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
