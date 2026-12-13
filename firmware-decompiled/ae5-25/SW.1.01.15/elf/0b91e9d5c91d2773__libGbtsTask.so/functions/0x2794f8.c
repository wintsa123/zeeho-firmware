// 功能：功能未能确认；可见对 att_attr_next 的调用。
// 名称：att_attr_find
// 地址：0x2794f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_attr_find(int param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;

  iVar2 = __stack_chk_guard;
  puVar3 = *(ushort **)(param_1 + 4);
  if (puVar3 != (ushort *)0x0) {
    uVar1 = *puVar3;
    while (uVar1 < param_2) {
      puVar3 = (ushort *)att_attr_next(param_1,puVar3,0);
      if (puVar3 == (ushort *)0x0) goto LAB_0027952e;
      uVar1 = *puVar3;
    }
    if (param_3 != (ushort *)0x0) {
      *param_3 = uVar1;
      goto LAB_00279530;
    }
    if (param_2 == uVar1) goto LAB_00279530;
  }
LAB_0027952e:
  puVar3 = (ushort *)0x0;
LAB_00279530:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
