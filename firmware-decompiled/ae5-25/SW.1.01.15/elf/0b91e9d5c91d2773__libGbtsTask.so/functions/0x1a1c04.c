// 功能：功能未能确认；可见对 CsrPmemFree、dm_sm_key_request_neg_rsp 的调用。
// 名称：CsrBtCmSmKeyRequestResHandler
// 地址：0x1a1c04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmKeyRequestResHandler(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort *local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  iVar2 = *param_1;
  local_2c = (ushort *)0x0;
  local_1c = __stack_chk_guard;
  if (*(ushort *)(iVar2 + 0xe) == 0xfe) {
    puVar1 = *(ushort **)(iVar2 + 0x14);
  }
  else {
    puVar1 = *(ushort **)(iVar2 + 0x14);
    if ((*(short *)(iVar2 + 0x10) != 0) && (puVar1 != (ushort *)0x0)) {
      if ((*(ushort *)(iVar2 + 0xe) & 0xfeff) == 3) {
        local_2c = (ushort *)(uint)*puVar1;
      }
      else {
        *(undefined4 *)(iVar2 + 0x14) = 0;
        puVar1 = (ushort *)0x0;
        local_2c = puVar1;
      }
    }
  }
  CsrPmemFree(puVar1);
  local_24 = *(undefined4 *)(iVar2 + 4);
  uStack_20 = *(undefined4 *)(iVar2 + 8);
  local_28[0] = *(undefined1 *)(iVar2 + 0x18);
  *(undefined4 *)(iVar2 + 0x14) = 0;
  if (*(short *)(iVar2 + 0x10) == 0) {
    dm_sm_key_request_neg_rsp(local_28,*(undefined2 *)(iVar2 + 0xe));
  }
  else {
    dm_sm_key_request_rsp
              (local_28,*(undefined2 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 0xe),local_2c,0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
