// 功能：功能未能确认；可见调用方 FLOW_DataPresend。
// 名称：FUN_00276680
// 地址：0x276680
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00276680(undefined4 *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar3 = __stack_chk_guard;
  bVar1 = *(byte *)((int)param_3 + 0xd);
  *param_3 = 0;
  puVar4 = (undefined4 *)*param_1;
  if (puVar4 != (undefined4 *)0x0) {
    if ((bVar1 < *param_2) || (*(byte *)((int)puVar4 + 0xd) <= bVar1)) {
      for (puVar2 = (undefined4 *)*puVar4; puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        if ((*(byte *)((int)puVar4 + 0xd) < bVar1) &&
           (*(byte *)((int)puVar2 + 0xd) < *(byte *)((int)puVar4 + 0xd) ||
            bVar1 < *(byte *)((int)puVar2 + 0xd))) break;
        puVar4 = puVar2;
      }
      *param_3 = puVar2;
      *puVar4 = param_3;
      goto LAB_002766cc;
    }
    *param_3 = puVar4;
  }
  *param_1 = param_3;
LAB_002766cc:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
