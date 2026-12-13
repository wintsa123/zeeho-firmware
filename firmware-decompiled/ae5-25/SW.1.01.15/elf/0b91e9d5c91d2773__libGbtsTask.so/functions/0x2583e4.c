// 功能：功能未能确认；可见对 CsrMemDup、CsrSchedMessagePut 的调用。
// 名称：SDS_Config_Request
// 地址：0x2583e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002574a0) */

void SDS_Config_Request(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  if (0x2f < *(ushort *)(param_1 + 4)) {
    DAT_00476988 = *(ushort *)(param_1 + 4);
  }
  puVar4 = (undefined2 *)CsrMemDup(param_1,8);
  iVar3 = __stack_chk_guard;
  *puVar4 = 0x842;
  uVar1 = DAT_00476988;
  puVar4[3] = 0;
  puVar4[2] = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(puVar4[1],7,puVar4);
  return;
}
