// 功能：功能未能确认。
// 名称：CsrBtBdAddrFromEtherAddr
// 地址：0x28b720
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBdAddrFromEtherAddr(uint *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined2 *)((int)param_1 + 6) = *param_2;
  *(char *)(param_1 + 1) = (char)((ushort)uVar1 >> 8);
  iVar4 = __stack_chk_guard;
  *param_1 = (uint)CONCAT12((char)uVar1,uVar2);
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
