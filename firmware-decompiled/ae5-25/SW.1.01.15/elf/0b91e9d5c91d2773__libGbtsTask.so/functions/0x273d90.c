// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrMemDup、L2CA_PingCfm、FUN_00273d50、CH_StandardClose、__stack_chk_fail，操作全局量 LAB_00273dda，根据条件分支处理，包含循环遍历。
// 名称：FUN_00273d90
// 地址：0x273d90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00273d90(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 *puVar6;

  iVar1 = __stack_chk_guard;
  puVar4 = *(undefined4 **)(param_1 + 0x30);
  puVar6 = (undefined4 *)(param_1 + 0x30);
  if (puVar4 != (undefined4 *)0x0) {
    puVar3 = puVar4;
    if (*(char *)((int)puVar4 + 5) == *param_2) {
      puVar3 = puVar6;
LAB_00273dda:
      *puVar3 = *puVar4;
      if (*(char *)(puVar4 + 1) == '\b') {
        uVar5 = *(undefined2 *)(param_2 + 2);
        iVar2 = CsrMemDup(*(undefined4 *)(param_2 + 8),uVar5);
        if (iVar2 == 0) {
          uVar5 = 0;
        }
        L2CA_PingCfm(*(undefined2 *)((int)puVar4 + 0x12),param_1 + -0x4c,0,iVar2,uVar5,
                     *(undefined2 *)(puVar4 + 4));
        FUN_00273d50(puVar4);
        CH_StandardClose(param_1);
      }
      else {
        puVar3 = *(undefined4 **)(param_1 + 0x30);
        if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
          while ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
            puVar3 = (undefined4 *)*puVar3;
          }
          puVar6 = puVar3;
        }
        *puVar6 = puVar4;
        *puVar4 = 0;
      }
    }
    else {
      while (puVar4 = (undefined4 *)*puVar3, puVar4 != (undefined4 *)0x0) {
        if (*param_2 == *(char *)((int)puVar4 + 5)) goto LAB_00273dda;
        puVar3 = puVar4;
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(undefined2 *)(param_2 + 4));
  }
  return;
}
