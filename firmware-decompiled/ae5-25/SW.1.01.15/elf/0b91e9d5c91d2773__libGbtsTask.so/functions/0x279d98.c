// 功能：功能未能确认；可见对 att_attr_match_uuid 的调用。
// 名称：att_attr_isgroup
// 地址：0x279d98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279d4e) */
/* WARNING: Removing unreachable block (ram,0x00279dbe) */

void att_attr_isgroup(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint auStack_34 [6];

  uVar2 = 0;
  auStack_34[1] = 0;
  auStack_34[4] = __stack_chk_guard;
  auStack_34[2] = 0;
  auStack_34[3] = 0;
  do {
    auStack_34[0] = (uint)*(ushort *)(&group_uuids + uVar2 * 2);
    uVar2 = uVar2 + 1 & 0xffff;
    iVar1 = att_attr_match_uuid(param_1,auStack_34);
  } while (iVar1 == 0 && uVar2 < 2);
  if (auStack_34[4] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
