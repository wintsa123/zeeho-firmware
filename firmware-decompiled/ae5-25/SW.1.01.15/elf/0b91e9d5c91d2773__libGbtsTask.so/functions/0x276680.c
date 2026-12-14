// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，操作全局量 LAB_002766cc，根据条件分支处理，包含循环遍历。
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
