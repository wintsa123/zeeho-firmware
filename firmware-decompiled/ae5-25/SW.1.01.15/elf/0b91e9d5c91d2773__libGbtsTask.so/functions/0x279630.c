// 功能：功能未能确认；可见对 att_attr_isaux、att_attr_perm_ext 的调用。
// 名称：att_attr_perm
// 地址：0x279630
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_attr_perm(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;

  iVar1 = __stack_chk_guard;
  bVar3 = *(byte *)(param_2 + 2);
  iVar2 = att_attr_isaux(param_2);
  if ((iVar2 != 0) && (iVar2 = att_attr_perm_ext(param_1,param_2), iVar2 << 0x1e < 0)) {
    bVar3 = bVar3 | 0xc;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
