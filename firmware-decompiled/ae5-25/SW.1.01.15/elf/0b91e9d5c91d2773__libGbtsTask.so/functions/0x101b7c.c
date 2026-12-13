// 功能：功能未能确认；可见对 Nvs_FindInList、sprintf 的调用。
// 名称：Nvs_RemoveHidInfo
// 地址：0x101b7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Nvs_RemoveHidInfo(uint *param_1)

{
  int iVar1;
  char acStack_28 [20];
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = Nvs_FindInList();
  if (iVar1 != 0xff) {
    (&DAT_0047a7c0)[iVar1 * 0xc] = 0;
  }
  sprintf(acStack_28,"dev%04x%02x%06x.hid",(uint)*(ushort *)((int)param_1 + 6),
          (uint)(byte)param_1[1],*param_1);
  iVar1 = CsrBtRemove(acStack_28);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1 != -1);
  }
  return;
}
