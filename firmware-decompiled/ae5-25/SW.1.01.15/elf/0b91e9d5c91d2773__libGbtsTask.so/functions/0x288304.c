// 功能：功能未能确认；可见对 CsrPmemFree、dm_free_sm_keys 的调用。
// 名称：dm_free_downstream_primitive
// 地址：0x288304
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_free_downstream_primitive(ushort *param_1)

{
  ushort uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if (uVar1 == 0x39b) {
    CsrPmemFree(*(undefined4 *)(param_1 + 8));
  }
  else if (uVar1 < 0x39c) {
    if (uVar1 == 0x386) {
      dm_free_sm_keys(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x12),
                      *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x16),
                      *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1a),
                      *(undefined4 *)(param_1 + 0x1c));
    }
    else if (uVar1 == 0x38d) {
      CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
      CsrPmemFree(*(undefined4 *)(param_1 + 0xe));
    }
    else if (uVar1 == 0x310) {
      CsrPmemFree(*(undefined4 *)(param_1 + 4));
    }
  }
  else if (uVar1 == 0xc13) {
    pdestroy_array(param_1 + 2,8);
  }
  else if (uVar1 < 0xc14) {
    if (uVar1 == 0xc11) {
      pdestroy_array(param_1 + 4,10);
    }
  }
  else if (uVar1 == 0xc3a) {
    pdestroy_array(param_1 + 4,6);
  }
  else if (uVar1 == 0xc52) {
    pdestroy_array(param_1 + 4);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
